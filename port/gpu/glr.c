/* The GL backend: runs the commands of gsgl.c (glq.h) on the render thread,
 * which owns the GL context. Desktop GL 2.1 on the Linux host, vitaGL on the
 * Vita; the shaders are in the GLSL subset both accept.
 *
 * Targets are stored with PS2 row y at GL row y (upside down for GL), so
 * scissors, uploads and readbacks need no flipping; only the present does. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifdef __vita__
#include <vitaGL.h>
#else
#define GL_GLEXT_PROTOTYPES
#include <GL/gl.h>
#include <GL/glext.h>
#endif
#include "glq.h"
#include "glr.h"

#define NT (GLQ_TARGETS + 1)
#define NZ 5
#define NTEX 4097

static struct { GLuint tex, fbo; u32 w, h, depth; } T[NT];
static struct { GLuint rb, fbo, color; u32 w, h; } Z[NZ];
static GLuint texname[NTEX], pictex;
static GLuint prog, pprog;
static GLint u_scale, u_tex_mode, u_st, u_region, u_atest, u_repeat, u_talpha, u_wrap;
static int win_w = 640, win_h = 480;

static const char *vs_src =
    "attribute vec3 a_pos;\n"
    "attribute vec4 a_col;\n"
    "attribute vec3 a_stq;\n"
    "uniform vec2 u_scale;\n"
    "varying vec4 v_col;\n"
    "varying vec3 v_stq;\n"
    "void main() {\n"
    "  gl_Position = vec4((a_pos.x + 0.5) * u_scale.x - 1.0, (a_pos.y + 0.5) * u_scale.y - 1.0,\n"
    "                     a_pos.z * 2.0 - 1.0, 1.0);\n"
    "  v_col = a_col;\n"
    "  v_stq = a_stq;\n"
    "}\n";

/* Colours in 0..255 as the GS computes them; alpha out = A / 128 (or FIX / 128). */
static const char *fs_src =
    "uniform sampler2D u_tex;\n"
    "uniform vec4 u_tex_mode;\n"   /* textured, tfx, tcc, fix alpha (< 0: none) */
    "uniform vec4 u_st;\n"         /* S/Q, T/Q scale to texels; 1 / texture size */
    "uniform vec4 u_region;\n"     /* region clamp in texels */
    "uniform vec2 u_repeat;\n"     /* 1: the axis repeats */
    "uniform vec2 u_wrap;\n"       /* repeat period in texels */
    "uniform vec2 u_atest;\n"      /* ATST, AREF */
    "uniform float u_talpha;\n"    /* texel alpha to GS units: 1, or 128/255 for a colour target */
    "varying vec4 v_col;\n"
    "varying vec3 v_stq;\n"
    "void main() {\n"
    "  vec4 c = floor(v_col * 255.0 + 0.5);\n"
    "  if (u_tex_mode.x > 0.5) {\n"
    "    vec2 uv = clamp(v_stq.xy / v_stq.z * u_st.xy, u_region.xy, u_region.zw);\n"
    /* repeating axes wrapped here: the Vita's texture unit loses precision on large coordinates */
    "    uv -= floor(uv / u_wrap) * u_wrap * u_repeat;\n"
    "    vec4 t = floor(texture2D(u_tex, uv * u_st.zw) * 255.0 + 0.5);\n"
    "    t.a = floor(t.a * u_talpha + 0.5);\n"
    "    vec4 r;\n"
    "    if (u_tex_mode.y < 0.5) r = floor(t * c / 128.0);\n"
    "    else if (u_tex_mode.y < 1.5) r = t;\n"
    "    else { r.rgb = floor(t.rgb * c.rgb / 128.0) + c.a; r.a = u_tex_mode.y < 2.5 ? t.a + c.a : t.a; }\n"
    "    if (u_tex_mode.z < 0.5) r.a = c.a;\n"
    "    c = min(r, 255.0);\n"
    "  }\n"
    "  float a = c.a, ref = u_atest.y, m = u_atest.x;\n"
    "  if (m < 0.5) discard;\n"
    "  else if (m < 1.5) {}\n"
    "  else if (m < 2.5) { if (a >= ref) discard; }\n"
    "  else if (m < 3.5) { if (a > ref) discard; }\n"
    "  else if (m < 4.5) { if (a != ref) discard; }\n"
    "  else if (m < 5.5) { if (a < ref) discard; }\n"
    "  else if (m < 6.5) { if (a <= ref) discard; }\n"
    "  else { if (a == ref) discard; }\n"
    "  gl_FragColor = vec4(c.rgb / 255.0, (u_tex_mode.w >= 0.0 ? u_tex_mode.w : a) / 128.0);\n"
    "}\n";

static const char *pvs_src =
    "attribute vec2 a_xy;\n"
    "attribute vec2 a_uv;\n"
    "varying vec2 v_uv;\n"
    "void main() { gl_Position = vec4(a_xy, 0.0, 1.0); v_uv = a_uv; }\n";

static const char *pfs_src =
    "uniform sampler2D u_tex;\n"
    "varying vec2 v_uv;\n"
    "void main() { gl_FragColor = vec4(texture2D(u_tex, v_uv).rgb, 1.0); }\n";

static GLuint shader(GLenum type, const char *src) {
#ifdef __vita__
    const char *parts[] = { src };
#else
    const char *parts[] = { "#version 120\n", src };
#endif
    GLuint s = glCreateShader(type);
    glShaderSource(s, (GLsizei)(sizeof parts / sizeof parts[0]), parts, NULL);
    glCompileShader(s);
    GLint ok = 0;
    glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[2048];
        glGetShaderInfoLog(s, sizeof log, NULL, log);
        fprintf(stderr, "[glr] shader: %s\n", log);
    }
    return s;
}

static GLuint program(const char *vs, const char *fs, const char *const *attrs, int nattr) {
    GLuint p = glCreateProgram();
    glAttachShader(p, shader(GL_VERTEX_SHADER, vs));
    glAttachShader(p, shader(GL_FRAGMENT_SHADER, fs));
    for (int i = 0; i < nattr; i++) glBindAttribLocation(p, (GLuint)i, attrs[i]);
    glLinkProgram(p);
    GLint ok = 0;
    glGetProgramiv(p, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[2048];
        glGetProgramInfoLog(p, sizeof log, NULL, log);
        fprintf(stderr, "[glr] link: %s\n", log);
    }
    return p;
}

void glr_init(void) {
    static const char *const attrs[] = { "a_pos", "a_col", "a_stq" };
    static const char *const pattrs[] = { "a_xy", "a_uv" };
    prog = program(vs_src, fs_src, attrs, 3);
    pprog = program(pvs_src, pfs_src, pattrs, 2);
    glUseProgram(prog);
    glUniform1i(glGetUniformLocation(prog, "u_tex"), 0);
    u_scale = glGetUniformLocation(prog, "u_scale");
    u_tex_mode = glGetUniformLocation(prog, "u_tex_mode");
    u_st = glGetUniformLocation(prog, "u_st");
    u_region = glGetUniformLocation(prog, "u_region");
    u_atest = glGetUniformLocation(prog, "u_atest");
    u_repeat = glGetUniformLocation(prog, "u_repeat");
    u_talpha = glGetUniformLocation(prog, "u_talpha");
    u_wrap = glGetUniformLocation(prog, "u_wrap");
    glUseProgram(pprog);
    glUniform1i(glGetUniformLocation(pprog, "u_tex"), 0);
    glGenTextures(1, &pictex);
}

void glr_window(int w, int h) { win_w = w; win_h = h; }

static GLuint color_texture(u32 w, u32 h) {
    GLuint t;
    glGenTextures(1, &t);
    glBindTexture(GL_TEXTURE_2D, t);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, (GLsizei)w, (GLsizei)h, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    return t;
}

static void make_target(const GlcSurface *c) {
    if (c->id >= NT) return;
    if (T[c->id].fbo) { glDeleteFramebuffers(1, &T[c->id].fbo); glDeleteTextures(1, &T[c->id].tex); }
    T[c->id].w = c->w; T[c->id].h = c->h; T[c->id].depth = 0;
    T[c->id].tex = color_texture(c->w, c->h);
    glGenFramebuffers(1, &T[c->id].fbo);
    glBindFramebuffer(GL_FRAMEBUFFER, T[c->id].fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, T[c->id].tex, 0);
}

static void make_depth(const GlcSurface *c) {
    if (c->id >= NZ) return;
    if (Z[c->id].fbo) {
        glDeleteFramebuffers(1, &Z[c->id].fbo); glDeleteRenderbuffers(1, &Z[c->id].rb); glDeleteTextures(1, &Z[c->id].color);
        for (int i = 0; i < NT; i++) if (T[i].depth == c->id) T[i].depth = 0;
    }
    Z[c->id].w = c->w; Z[c->id].h = c->h;
    glGenRenderbuffers(1, &Z[c->id].rb);
    glBindRenderbuffer(GL_RENDERBUFFER, Z[c->id].rb);
    glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH_COMPONENT24, (GLsizei)c->w, (GLsizei)c->h);
    Z[c->id].color = color_texture(c->w, c->h);         /* for depth-only fills */
    glGenFramebuffers(1, &Z[c->id].fbo);
    glBindFramebuffer(GL_FRAMEBUFFER, Z[c->id].fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, Z[c->id].color, 0);
    glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, Z[c->id].rb);
    glDisable(GL_SCISSOR_TEST);
    glDepthMask(GL_TRUE);
    glClearDepth(0.0);
    glClear(GL_DEPTH_BUFFER_BIT);
}

static const GLenum factors[6] = { GL_ZERO, GL_ONE, GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_DST_ALPHA,
                                   GL_ONE_MINUS_DST_ALPHA };
static const GLenum equations[3] = { GL_FUNC_ADD, GL_FUNC_SUBTRACT, GL_FUNC_REVERSE_SUBTRACT };
static const GLenum depth_funcs[4] = { GL_NEVER, GL_ALWAYS, GL_GEQUAL, GL_GREATER };

static void draw(const GlcDraw *c) {
    const GlState *s = &c->st;
    u32 w, h;
    if (s->target) {
        if (s->target >= NT || !T[s->target].fbo) return;
        glBindFramebuffer(GL_FRAMEBUFFER, T[s->target].fbo);
        u32 want = s->depth < NZ && Z[s->depth].fbo && Z[s->depth].w == T[s->target].w &&
                   Z[s->depth].h == T[s->target].h ? s->depth : 0;
        if (T[s->target].depth != want) {
            glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, want ? Z[want].rb : 0);
            T[s->target].depth = want;
        }
        w = T[s->target].w; h = T[s->target].h;
    } else {
        if (s->depth >= NZ || !Z[s->depth].fbo) return;
        glBindFramebuffer(GL_FRAMEBUFFER, Z[s->depth].fbo);
        w = Z[s->depth].w; h = Z[s->depth].h;
    }
    glViewport(0, 0, (GLsizei)w, (GLsizei)h);
    glEnable(GL_SCISSOR_TEST);
    glScissor(s->sx0, s->sy0, s->sx1 - s->sx0 + 1, s->sy1 - s->sy0 + 1);
    if (s->depth && s->ztst != 4) {
        glEnable(GL_DEPTH_TEST);
        glDepthFunc(depth_funcs[s->ztst & 3]);
        glDepthMask(s->zwrite ? GL_TRUE : GL_FALSE);
    } else {
        glDisable(GL_DEPTH_TEST);
        glDepthMask(GL_FALSE);
    }
    if (s->depthfill) glColorMask(GL_FALSE, GL_FALSE, GL_FALSE, GL_FALSE);
    else glColorMask(s->cmask & 1, (s->cmask >> 1) & 1, (s->cmask >> 2) & 1, (s->cmask >> 3) & 1);
    if (s->blend) {
        glEnable(GL_BLEND);
        glBlendFuncSeparate(factors[s->bsrc], factors[s->bdst], GL_ONE, GL_ZERO);
        glBlendEquationSeparate(equations[s->beq], GL_FUNC_ADD);
    } else glDisable(GL_BLEND);

    glUseProgram(prog);
    glUniform2f(u_scale, 2.0f / (float)w, 2.0f / (float)h);
    glUniform2f(u_atest, s->atst, s->aref);
    float afix = s->afix ? (float)s->fix : -1.0f;
    GLuint tex = s->tex_target ? (s->tex < NT ? T[s->tex].tex : 0) : s->tex < NTEX ? texname[s->tex] : 0;
    if (s->tex && tex) {
        glBindTexture(GL_TEXTURE_2D, tex);
        glUniform1f(u_talpha, s->tex_target ? 128.0f / 255.0f : 1.0f);
        GLint f = s->linear ? GL_LINEAR : GL_NEAREST;
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, f);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, f);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, s->wrap_s == 0 ? GL_REPEAT : GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, s->wrap_t == 0 ? GL_REPEAT : GL_CLAMP_TO_EDGE);
        glUniform4f(u_tex_mode, 1, s->tfx, s->tcc, afix);
        glUniform4f(u_st, s->st_scale_s, s->st_scale_t, 1.0f / s->texw, 1.0f / s->texh);
        glUniform2f(u_repeat, s->wrap_s == 0, s->wrap_t == 0);
        glUniform2f(u_wrap, s->wrapw, s->wraph);
        if (s->wrap_s == 2 || s->wrap_t == 2) glUniform4f(u_region, s->region[0], s->region[1], s->region[2], s->region[3]);
        else glUniform4f(u_region, -1e9f, -1e9f, 1e9f, 1e9f);
    } else glUniform4f(u_tex_mode, 0, 0, 0, afix);

    glEnableVertexAttribArray(0);
    glEnableVertexAttribArray(1);
    glEnableVertexAttribArray(2);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(GlVert), &c->v[0].x);
    glVertexAttribPointer(1, 4, GL_UNSIGNED_BYTE, GL_TRUE, sizeof(GlVert), c->v[0].rgba);
    glVertexAttribPointer(2, 3, GL_FLOAT, GL_FALSE, sizeof(GlVert), &c->v[0].s);
    glDrawArrays(GL_TRIANGLES, 0, (GLsizei)c->nv);
}

/* TEX (w x h) on the window, 4:3, rows V0..V1 of it top to bottom. */
static void show(GLuint tex, float u1, float v0, float v1) {
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    glDisable(GL_SCISSOR_TEST);
    glDisable(GL_DEPTH_TEST);
    glDisable(GL_BLEND);
    glColorMask(GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    glViewport(0, 0, win_w, win_h);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    float sx = 1, sy = 1;
    if (win_w * 3 > win_h * 4) sx = (float)(win_h * 4) / (float)(win_w * 3);
    else sy = (float)(win_w * 3) / (float)(win_h * 4);
    const float q[] = { -sx, sy, 0, v0,  sx, sy, u1, v0,  -sx, -sy, 0, v1,
                        sx, sy, u1, v0,  sx, -sy, u1, v1,  -sx, -sy, 0, v1 };
    glUseProgram(pprog);
    glBindTexture(GL_TEXTURE_2D, tex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glDisableVertexAttribArray(2);
    glEnableVertexAttribArray(0);
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 16, q);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 16, q + 2);
    glDrawArrays(GL_TRIANGLES, 0, 6);
}

volatile int glr_shot;
const char *glr_shot_path = "build/shot.bmp";

/* The window's picture as a BMP (bottom-up rows, as GL reads them). */
static void screenshot(void) {
    int w = win_w, h = win_h, stride = (w * 3 + 3) & ~3;
    u8 *px = malloc((size_t)w * h * 4), *row = malloc((size_t)stride);
    FILE *f = fopen(glr_shot_path, "wb");
    if (px && row && f) {
        glReadPixels(0, 0, w, h, GL_RGBA, GL_UNSIGNED_BYTE, px);
        u32 size = 54 + (u32)(stride * h);
        u8 hd[54] = { 'B', 'M' };
        u32 v[] = { size, 0, 54, 40, (u32)w, (u32)h };
        memcpy(hd + 2, v, sizeof v);
        hd[26] = 1; hd[28] = 24;
        fwrite(hd, 1, 54, f);
        for (int y = 0; y < h; y++) {
            memset(row, 0, (size_t)stride);
            for (int x = 0; x < w; x++) {
                const u8 *p = px + ((size_t)y * w + x) * 4;
                row[x * 3] = p[2]; row[x * 3 + 1] = p[1]; row[x * 3 + 2] = p[0];
            }
            fwrite(row, 1, (size_t)stride, f);
        }
        fprintf(stderr, "[glr] screenshot %s\n", glr_shot_path);
    }
    if (f) fclose(f);
    free(px); free(row);
}

static int exec(const GlqHdr *h) {
    const void *p = h + 1;
    switch (h->type) {
    case GLC_TARGET: make_target(p); break;
    case GLC_DEPTH: make_depth(p); break;
    case GLC_TEX: {
        const GlcTex *c = p;
        if (c->id >= NTEX) break;
        if (!texname[c->id]) glGenTextures(1, &texname[c->id]);
        glBindTexture(GL_TEXTURE_2D, texname[c->id]);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, (GLsizei)c->w, (GLsizei)c->h, 0, GL_RGBA, GL_UNSIGNED_BYTE, c->px);
        break;
    }
    case GLC_TEXFREE: {
        const GlcTexFree *c = p;
        if (c->id < NTEX && texname[c->id]) { glDeleteTextures(1, &texname[c->id]); texname[c->id] = 0; }
        break;
    }
    case GLC_DRAW: draw(p); break;
    case GLC_UPLOAD: {
        const GlcUpload *c = p;
        if (c->id >= NT || !T[c->id].tex) break;
        glBindTexture(GL_TEXTURE_2D, T[c->id].tex);
        glTexSubImage2D(GL_TEXTURE_2D, 0, (GLint)c->x, (GLint)c->y, (GLsizei)c->w, (GLsizei)c->h, GL_RGBA,
                        GL_UNSIGNED_BYTE, c->px);
        break;
    }
    case GLC_READBACK: {
        const GlcReadback *c = p;
        if (c->id >= NT || !T[c->id].fbo) break;
        glBindFramebuffer(GL_FRAMEBUFFER, T[c->id].fbo);
        glReadPixels((GLint)c->x, (GLint)c->y, (GLsizei)c->w, (GLsizei)c->h, GL_RGBA, GL_UNSIGNED_BYTE, c->dst);
        break;
    }
    case GLC_PRESENT: {
        const GlcPresent *c = p;
        if (c->id >= NT || !T[c->id].tex) break;
        float th = (float)T[c->id].h;
        show(T[c->id].tex, (float)(c->x + c->w) / (float)T[c->id].w, (float)c->y / th, (float)(c->y + c->h) / th);
        if (glr_shot) { screenshot(); glr_shot = 0; }
        return 1;
    }
    case GLC_PRESENT_PIXELS: {
        const GlcPresentPixels *c = p;
        glBindTexture(GL_TEXTURE_2D, pictex);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, (GLsizei)c->w, (GLsizei)c->h, 0, GL_RGBA, GL_UNSIGNED_BYTE, c->px);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        show(pictex, 1, 0, 1);
        if (glr_shot) { screenshot(); glr_shot = 0; }
        return 1;
    }
    }
    return 0;
}

int glr_run(int wait_ms) {
    const GlqHdr *h;
    for (int n = 0; n < 4000 && (h = glq_peek(wait_ms)); n++) {     /* (and back to the caller's events) */
        u64 t0 = gpu_now_us();
        int shown = exec(h);
        gpu_stats.gl_us += gpu_now_us() - t0;
        glq_pop();
        if (shown) return 1;
    }
    return 0;
}
