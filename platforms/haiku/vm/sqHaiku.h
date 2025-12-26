#ifndef _SQ_HAIKU_H
#define _SQ_HAIKU_H

#ifdef __cplusplus
extern "C" {
#endif

#include "sq.h"

// Haiku functions
sqInt ioMSecs(void);
void  force_interrupt_check(void);

#ifdef __cplusplus
}
#endif

#endif
