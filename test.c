#include <stdlib.h>
#include <stdio.h>
#include <errno.h>
#include <stddef.h>

#include "arena.h"

typedef struct Vector3 {
    float x, y, z;
} Vector3;

typedef struct Vector4 {
    float x, y, z, w;
} Vector4;

// makes it more readable than magical numbers
#define BYTES(x) x
int main(void) {
    Arena arena;
    arenaInit(&arena, BYTES(256));

    Vector3* my_vec = arenaAdd(&arena, sizeof(Vector3), _Alignof(Vector3));
    my_vec->x = 1.0f;
    my_vec->y = 23.4f;
    my_vec->z = 9.56f;
	printf("%.2f\n", my_vec->x);

    Vector4* vec4 = arenaAdd(&arena, sizeof(Vector4), _Alignof(Vector4));
    vec4->x = 1.4f;
    vec4->y = 2.4f;
    vec4->z = 1.5f;
    vec4->w = 12.4f;
	printf("%.2f\n", vec4->w);

    double* dou = arenaAdd(&arena, sizeof(double), _Alignof(double));
    *dou = 43.44f;
    printf("%.3f\n", *dou);

    arenaFree(&arena);

    return 0;
}
