/* Definitions for x86-64 OxideBSD.
   Copyright (C) 2026 Free Software Foundation, Inc.

This file is part of GCC.

GCC is free software; you can redistribute it and/or modify it under the terms of the GNU
General Public License as published by the Free Software Foundation; either version 3, or (at
your option) any later version.

GCC is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even
the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
General Public License for more details.

You should have received a copy of the GNU General Public License along with GCC; see the file
COPYING3.  If not see <http://www.gnu.org/licenses/>.  */

/* The same predefined macros as OxideBSD's Clang: its C library and headers are musl's, so
   portable code takes the __linux__ paths, and __OxideBSD__ tells the two apart.  */
#undef TARGET_OS_CPP_BUILTINS
#define TARGET_OS_CPP_BUILTINS()		\
  do						\
    {						\
      builtin_define_std ("linux");		\
      builtin_define_std ("unix");		\
      builtin_define ("__gnu_linux__");		\
      builtin_define ("__OxideBSD__");		\
      builtin_define ("__oxidebsd__");		\
      builtin_assert ("system=unix");		\
      builtin_assert ("system=posix");		\
    }						\
  while (0)

#define GNU_USER_LINK_EMULATION32 "elf_i386"
#define GNU_USER_LINK_EMULATION64 "elf_x86_64_oxidebsd"
#define GNU_USER_LINK_EMULATIONX32 "elf32_x86_64"

/* 64-bit only.  */
#define GNU_USER_DYNAMIC_LINKER32 "/dev/null"
#define GNU_USER_DYNAMIC_LINKER64 "/lib/ld-musl-x86_64.so.1"
#define GNU_USER_DYNAMIC_LINKERX32 "/dev/null"
