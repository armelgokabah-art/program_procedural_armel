/* Sans les 3 lignes #ifndef / #define / #endif, gcc donne :
 * error: conflicting types for 'Point'
 * car point.h est inclus deux fois (dans main.c et dans geo.h).
 */
#ifndef POINT_H
#define POINT_H

typedef struct {
    int x, y;
} Point;

#endif
