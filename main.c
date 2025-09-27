#include <stdlib.h>
#include <stdio.h>
#include <errno.h>

#include "arena.h"

typedef struct Vector3 {
    float x, y, z;
} Vector3;

int main(void) {
    Arena arena;
    arenaInit(&arena, KB(2));

    void* vec_ptr = calloc(1, sizeof(Vector3));

    if(vec_ptr == NULL) {
        if(errno = ENOMEM) {
            perror("Error allocating memory with calloc\n");
        } else {
            fprinf(stderr, "Failed to allocate memory. errno code: %d\n", errno);
        }
    }

    arenaAdd(&arena, vec_ptr, sizeof(Vector3));

    // do stuff with arena here

    arenaFree(&arena);

    return 0;
}
