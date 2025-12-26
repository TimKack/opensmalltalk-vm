#ifndef _SQ_HAIKU_CONFIG_H
#define _SQ_HAIKU_CONFIG_H

#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <endian.h>

#if defined(__x86_64__) || defined(__INTEL__)
#  define LSB_FIRST 1
#endif

#ifdef __x86_64__
#  define SQ_IMAGE64 1
#endif

/* --- Memory Management --- */
#define SQ_CAN_MMAP 1
#define squeakFileOffsetType off_t

/* --- VM Features --- */
#define VM_NAME "Squeak"
#define INTERPRETER_VERSION "Squeak Spur 64-bit"

/* --- Threading & Synchronization --- */
#define HAVE_INTERP_H 1
#define UNIX 1
#define HAIKU 1

#endif /* _SQ_HAIKU_CONFIG_H */
