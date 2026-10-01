#!/bin/sh
# Build the game's compiler: Sony/Cygnus EE-GCC 2.9-ee-991111 plus
# sm2-ee-gcc.patch, installed as compilers/ps2/ee-gcc2.9-991111-sm2.
#
#   tools/compiler/build.sh [work-dir]      (default: compilers/src)
#
# Needs git, make, a host gcc that can build 32-bit binaries (-m32 with the
# i386 libc, e.g. libc6-dev-i386) and curl. No root: if the i386 kernel
# headers are missing, the x86_64 ones are used, and bison 1.28 (which the
# 1999 grammars need) is built locally.
set -e

ROOT=$(cd "$(dirname "$0")/../.." && pwd)
PATCH="$ROOT/tools/compiler/sm2-ee-gcc.patch"
WORK=${1:-$ROOT/compilers/src}
DEST="$ROOT/compilers/ps2/ee-gcc2.9-991111-sm2"
VER=2.9-ee-991111
REPO=https://github.com/SSXModding/ps2-ee-toolchain
COMMIT=b595ded
# No _FORTIFY_SOURCE: the 1999 dump code (-dS, -fsched-verbose-N) overflows its buffers.
CFLAGS_HOST='-O2 -fno-strict-aliasing -fcommon -std=gnu89 -D_GNU_SOURCE -U_FORTIFY_SOURCE -w'

mkdir -p "$WORK"
cd "$WORK"

if [ ! -d toolchain ]; then
    git clone -q "$REPO" toolchain
    git -C toolchain checkout -q "$COMMIT"
    git -C toolchain apply "$PATCH"
fi

if [ ! -x bison/bin/bison ]; then
    curl -sL https://ftp.gnu.org/gnu/bison/bison-1.28.tar.gz | tar xz
    (cd bison-1.28 && CFLAGS='-O2 -std=gnu89 -w' ./configure --prefix="$WORK/bison" >/dev/null \
        && make CFLAGS='-O2 -std=gnu89 -w' >/dev/null && make install >/dev/null)
fi

CC="gcc -m32"
if ! echo '#include <asm/errno.h>' | gcc -m32 -E -x c - >/dev/null 2>&1; then
    mkdir -p inc32
    ln -sfn /usr/include/x86_64-linux-gnu/asm inc32/asm
    CC="gcc -m32 -I$WORK/inc32"
fi

mkdir -p build
cd build
if [ ! -f Makefile ]; then
    CC="$CC" CFLAGS="$CFLAGS_HOST" ../toolchain/ee/configure --target=ee --enable-c-cpplib \
        --without-sim --disable-sim --host=i686-linux-gnu --disable-nls >configure.log 2>&1
fi
make -j8 all-libiberty CC="$CC" CFLAGS="$CFLAGS_HOST" >libiberty.log 2>&1
# The old makefiles don't track header dependencies: always rebuild the compiler proper.
rm -f gcc/*.o gcc/cp/*.o
# The generated insn-*.h headers aren't parallel-safe in these makefiles: make them serially.
make -C gcc LANGUAGES="c c++" CC="$CC" CFLAGS="$CFLAGS_HOST" BISON="$WORK/bison/bin/bison" \
    insn-config.h insn-flags.h insn-codes.h insn-attr.h tree-check.h genrtl.h >gcc.log 2>&1 \
    || { tail -20 gcc.log; exit 1; }
make -C gcc -j8 LANGUAGES="c c++" CC="$CC" CFLAGS="$CFLAGS_HOST" BISON="$WORK/bison/bin/bison" \
    xgcc cpp cc1 cc1plus >>gcc.log 2>&1 || { tail -20 gcc.log; exit 1; }

mkdir -p "$DEST/bin" "$DEST/lib/gcc-lib/ee/$VER"
cp gcc/xgcc "$DEST/bin/ee-gcc"
cp gcc/cpp gcc/cc1 gcc/cc1plus "$DEST/lib/gcc-lib/ee/$VER/"
echo "installed $DEST"
