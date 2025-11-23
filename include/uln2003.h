#include <at89x52.h>

#ifndef __ULN2003_H__
#define __ULN2003_H__

#define uint8_t         unsigned char
#define uint32_t        unsigned int
#define ULN2003_PORT    P0                          // 相序控制IO口

void uln2003_init(void);
void uln2003_forward(void);
void uln2003_backward(void);
void uln2003_stop(void);

#endif