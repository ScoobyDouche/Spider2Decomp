/* The GS -> GL command ring (see glq.h). */
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "glq.h"

static u8 *ring;
static u32 cap, head, tail, used;       /* head: producer, tail: consumer */
static u32 pending;                     /* size of the reservation being written */
static u64 fence_sent, fence_done;
static pthread_mutex_t mu = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t more = PTHREAD_COND_INITIALIZER, room = PTHREAD_COND_INITIALIZER;

void glq_init(u32 bytes) {
    cap = bytes & ~7u;
    ring = malloc(cap);
    if (!ring) { fprintf(stderr, "glq: out of memory\n"); abort(); }
}

void *glq_begin(u32 type, u32 size) {
    size = (size + 7) & ~7u;
    u32 need = 8 + size;
    if (need > cap / 2) { fprintf(stderr, "glq: command of %u bytes\n", size); abort(); }
    pthread_mutex_lock(&mu);
    if (head + need > cap) {                            /* pad to the end, start over */
        u32 pad = cap - head;
        while (used + pad > cap) pthread_cond_wait(&room, &mu);
        ((GlqHdr *)(ring + head))->type = GLC_WRAP;
        ((GlqHdr *)(ring + head))->size = pad - 8;
        used += pad;
        head = 0;
        pthread_cond_signal(&more);
    }
    while (used + need > cap) pthread_cond_wait(&room, &mu);
    pthread_mutex_unlock(&mu);
    GlqHdr *h = (GlqHdr *)(ring + head);
    h->type = type;
    h->size = size;
    pending = need;
    return h + 1;
}

void glq_end(void) {
    pthread_mutex_lock(&mu);
    used += pending;
    head += pending;
    if (head == cap) head = 0;
    pending = 0;
    pthread_cond_signal(&more);
    pthread_mutex_unlock(&mu);
}

void glq_sync(void) {
    u64 *f = glq_begin(GLC_FENCE, 8);
    *f = ++fence_sent;
    glq_end();
    pthread_mutex_lock(&mu);
    while (fence_done < fence_sent) pthread_cond_wait(&room, &mu);
    pthread_mutex_unlock(&mu);
}

const GlqHdr *glq_peek(int wait_ms) {
    pthread_mutex_lock(&mu);
    for (;;) {
        while (used) {
            GlqHdr *h = (GlqHdr *)(ring + tail);
            if (h->type != GLC_WRAP) { pthread_mutex_unlock(&mu); return h; }
            used -= cap - tail;
            tail = 0;
            pthread_cond_broadcast(&room);
        }
        struct timespec t;
        clock_gettime(CLOCK_REALTIME, &t);
        t.tv_nsec += (long)wait_ms * 1000000;
        if (t.tv_nsec >= 1000000000) { t.tv_sec++; t.tv_nsec -= 1000000000; }
        if (pthread_cond_timedwait(&more, &mu, &t) && !used) { pthread_mutex_unlock(&mu); return NULL; }
    }
}

void glq_pop(void) {
    pthread_mutex_lock(&mu);
    GlqHdr *h = (GlqHdr *)(ring + tail);
    if (h->type == GLC_FENCE) fence_done = *(u64 *)(h + 1);
    u32 n = 8 + h->size;
    used -= n;
    tail += n;
    if (tail == cap) tail = 0;
    pthread_cond_broadcast(&room);
    pthread_mutex_unlock(&mu);
}
