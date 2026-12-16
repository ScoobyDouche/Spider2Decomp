#!/usr/bin/env python3
"""Give a placed equivalent the EE FPU's float behaviour on the port (tools/armcheck.py's "EE float semantics").

Float divides become EE_DIV, sqrtf EE_SQRT (a / sqrtf(b): EE_RSQRT) and, with level 2, float results that are stored or
assigned go through EE_CLAMP (include/m2c_macros.h; all three are plain arithmetic on the PS2 build).

    from ee_float import convert;  convert(text, level) -> text
The result needs eqcheck and armcheck like any other edit."""
import re

TOK = re.compile(r'/\*.*?\*/|//[^\n]*|"(?:[^"\\]|\\.)*"|\d+\.\d*(?:e[+-]?\d+)?f?|\.\d+f?|0x[0-9A-Fa-f]+U?|\d+\w*|\w+|\s+|->|\+\+|--|<<=|>>=|[-+*/%&|^<>=!]=|&&|\|\||<<|>>|.', re.S)
INTCAST = re.compile(r'^\(\s*\(*\s*(?:s8|u8|s16|u16|s32|u32|s64|u64|int|unsigned|short|char|long)\s*\)')


def float_names(t):
    out = set(re.findall(r'\b(?:f32|float)\s*&?\s*(\w+)\s*(?:[;,)=]|\[)', t))
    for m in re.finditer(r'^\s*(?:extern "C" )?(?:f32|float)\s+([^;()*]+);', t, re.M):
        out |= set(re.findall(r'\b([A-Za-z_]\w*)\b(?!\s*\()', m.group(1)))
    return out - {'f32', 'float', '__asm__'}


def float_ptrs(t):
    return set(re.findall(r'\b(?:f32|float)\s*\*\s*(\w+)\s*[;,)=]', t))


def is_float(s, names):
    s = s.strip()
    if INTCAST.match(s):
        return False
    return bool(re.search(r'\d\.\d*(?:e[+-]?\d+)?f?|\(\s*(?:f32|float)\s*\)|(?:f32|float)\s*\*|EE_DIV|EE_R?SQRT|sqrtf|fabsf', s)
                or set(re.findall(r'\w+', s)) & names)


def _skip_ws(k, i, d):
    while 0 <= i < len(k) and (k[i].isspace() or k[i].startswith(('/*', '//'))):
        i += d
    return i


def _close(k, i, d):
    """Index of the bracket matching k[i], going in direction d."""
    op, n = ('([', ')]') if d > 0 else (')]', '(['), 0
    while 0 <= i < len(k):
        if k[i] in tuple(op[0]): n += 1
        elif k[i] in tuple(op[1]): n -= 1
        if n == 0:
            return i
        i += d
    raise ValueError


WORD = re.compile(r'^(?:\w|\.\d|\d)')
TYPE = re.compile(r'^\s*(?:const\s+)?(?:f32|float|double|s8|u8|s16|u16|s32|u32|s64|u64|int|unsigned|short|char|long|void|\w+)\s*\**\s*$')


def _unary_right(k, i):
    """End (exclusive) of the unary expression starting at k[i]."""
    i = _skip_ws(k, i, 1)
    while k[i] in ('-', '*', '&', '!', '~', '+'):
        i = _skip_ws(k, i + 1, 1)
    if k[i] == '(':
        j = _close(k, i, 1)
        inner = ''.join(k[i + 1:j])
        n = _skip_ws(k, j + 1, 1)
        known = re.match(r'^\s*(?:f32|float|s8|u8|s16|u16|s32|u32|s64|u64|int|short|char|void|unsigned int)\s*\**\s*$', inner)
        if known and n < len(k) and (WORD.match(k[n]) or k[n] in '(*&-'):
            return _unary_right(k, n)
        i = j + 1
    else:
        i += 1
    while True:
        n = _skip_ws(k, i, 1)
        if n < len(k) and k[n] in ('(', '['):
            i = _close(k, n, 1) + 1
        elif n < len(k) and k[n] in ('.', '->'):
            i = _skip_ws(k, n + 1, 1) + 1
        else:
            return i


def _primary_left(k, i):
    """Start of the unary expression ending at k[i]."""
    i = _skip_ws(k, i, -1)
    while True:
        if k[i] in (')', ']'):
            i = _close(k, i, -1)
            p = _skip_ws(k, i - 1, -1)
            if p >= 0 and (WORD.match(k[p]) and k[p] not in ('return', 'if', 'while', 'else') or k[p] in (']',)):
                i = p
                if k[i] == ']':
                    continue
            elif p >= 0 and k[p] == ')' :
                inner = ''.join(k[_close(k, p, -1) + 1:p])
                if not TYPE.match(inner):
                    i = p
                    continue
        p = _skip_ws(k, i - 1, -1)
        if p >= 0 and k[p] in ('.', '->'):
            i = _skip_ws(k, p - 1, -1)
            continue
        break
    while True:                                  # casts and unary operators in front
        p = _skip_ws(k, i - 1, -1)
        if p >= 0 and k[p] == ')':
            o = _close(k, p, -1)
            b = _skip_ws(k, o - 1, -1)
            if TYPE.match(''.join(k[o + 1:p])) and not (b >= 0 and WORD.match(k[b]) and k[b] != 'return'):
                i = o
                continue
        if p >= 0 and k[p] in ('-', '*', '&', '!', '~'):
            b = _skip_ws(k, p - 1, -1)
            if b < 0 or not (WORD.match(k[b]) and k[b] != 'return' or k[b] in (')', ']')):
                i = p
                continue
        return i


def _divides(t, names):
    k = TOK.findall(t)
    i = 0
    while i < len(k):
        if k[i] == '/':
            e = _unary_right(k, i + 1)
            s = _primary_left(k, i - 1)
            while True:                          # a * b / c: the whole product is divided
                p = _skip_ws(k, s - 1, -1)
                if p < 0 or k[p] not in ('*', '/'):
                    break
                s = _primary_left(k, p - 1)
            a, b = ''.join(k[s:i]).strip(), ''.join(k[i + 1:e]).strip()
            if is_float(a, names) or is_float(b, names):
                new = f'EE_DIV({a}, {b})'
                k[s:e] = TOK.findall(new)
                i = s
        elif k[i] == '/=':
            s = i - 1
            while s >= 0 and k[s] not in (';', '{', '}') and not k[s].startswith(('/*', '//')):
                s -= 1
            e = i
            while k[e] != ';':
                e += 1
            a, b = ''.join(k[s + 1:i]), ''.join(k[i + 1:e]).strip()
            if is_float(a, names):
                lead = a[:len(a) - len(a.lstrip())]
                k[s + 1:e] = TOK.findall(f'{lead}{a.strip()} = EE_DIV({a.strip()}, {b})')
                i = s + 1
        i += 1
    return ''.join(k)


def _rsqrt(t):
    """EE_DIV(a, EE_SQRT(b)) -> EE_RSQRT(a, b): one instruction on the EE, with its own zero case."""
    k, i = TOK.findall(t), 0
    while i < len(k):
        if k[i] == 'EE_DIV' and k[i + 1] == '(':
            e, d, c = _close(k, i + 1, 1), 0, None
            for q in range(i + 2, e):
                d += (k[q] in ('(', '[')) - (k[q] in (')', ']'))
                if k[q] == ',' and d == 0:
                    c = q
            a, b = ''.join(k[i + 2:c]), ''.join(k[c + 1:e]).strip()
            while b.startswith('(') and _close(TOK.findall(b), 0, 1) == len(TOK.findall(b)) - 1:
                b = b[1:-1].strip()
            kb = TOK.findall(b)
            if kb[0] == 'EE_SQRT' and _close(kb, 1, 1) == len(kb) - 1:
                k[i:e + 1] = TOK.findall(f"EE_RSQRT({a}, {''.join(kb[2:-1])})")
        i += 1
    return ''.join(k)


def _clamps(t, names, ptrs=frozenset()):
    def one(m):
        ind, lhs, op, rhs = m.groups()
        fl = lhs.strip() in names or re.match(r'\*?\(?\s*(?:M2C_FIELD\(.*,\s*(?:f32|float) \*,[^,]*\)$|\*\s*\((?:f32|float) \*\))', lhs.strip()) \
            or re.match(r'\*\((?:f32|float) \*\)', lhs.strip()) or re.sub(r'\[.*', '', lhs.strip()) in names or re.fullmatch(r'\*\w+', lhs.strip()) and lhs.strip()[1:] in ptrs
        if not fl or op == '=' and not re.search(r' [-+*] ', rhs) or rhs.startswith('EE_CLAMP('):
            return m.group(0)
        if op != '=':
            return f'{ind}{lhs}= EE_CLAMP({lhs.strip()} {op[0]} ({rhs}));'
        return f'{ind}{lhs}= EE_CLAMP({rhs});'
    t = re.sub(r'^([ \t]+)((?!return|if|for|while|f32|float|extern)[^\n;={}]*?)(=|\*=|\+=|-=) ([^;{}=<>?]+);', one, t, flags=re.M)

    def ret(m):
        return m.group(0) if not re.search(r' [-+*] ', m.group(1)) or not is_float(m.group(1), names) else f'return EE_CLAMP({m.group(1)});'
    return re.sub(r'\breturn ([^;{}=<>?]+);', ret, t)


def convert(t, level=1):
    names = float_names(t)
    out = re.sub(r'\bsqrtf\(', 'EE_SQRT(', t)
    out = re.sub(r'(__asm__\("|extern "C"[^\n]*)EE_SQRT\(', r'\1sqrtf(', out)
    out = _rsqrt(_divides(out, names))
    return _clamps(out, names, float_ptrs(t)) if level > 1 else out
