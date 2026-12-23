#ifndef FONT_H
#define FONT_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>

#define FONT_WIDTH      5
#define FONT_HEIGHT     7
#define FONT_MAX_SCALE  3

extern const uint8_t font[];

#ifdef __cplusplus
}
#endif

#endif /* FONT_H */
