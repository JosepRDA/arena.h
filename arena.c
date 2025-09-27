#include <stdlib.h>
#include <string.h> 
#include <stdio.h>  
#include <errno.h>

#include "arena.h"

void arenaInit(Arena* arena, size_t size) {
	arena->data = calloc(1, size);
    if (arena->data == NULL) { // i only do allocation on the initial memory
        switch(errno) {
            case ENOMEM:
                fprintf(stderr, "Allocation error: ENOMEM: system could not allocate memory\n");
                exit(EXIT_FAILURE); // exit frees the memory anyway, no need to call free
                break;
            case EPERM:
                fprintf(stderr, "Allocation error: EPERM: Operation not permitted.\n");
                exit(EXIT_FAILURE);
                break;
            default:
                fprintf(stderr, "Unexpected error: %s\n", strerror(errno));
                exit(EXIT_FAILURE);
                break;
        }
    }
	arena->capacity = size;
	arena->cursor = 0;
}

// tip: if i ever need to place a string here, i need to do element_size + 1
// because of the null terminator '\0'
void* arenaAdd(Arena* arena, size_t element_size, size_t alignment) {
    size_t aligned_cursor = (arena->cursor + alignment - 1) & ~(alignment - 1);
    
	if(arena->cursor + element_size > arena->capacity) {
        fprintf(stderr, "Can't add this object. It's size is going above the capacity.\n");
        exit(EXIT_FAILURE);
    }

	void* ptr = (void*)((char*)arena->data + arena->cursor);

    arena->cursor = aligned_cursor + element_size;

    return ptr;
}

// clears the arena without freeing memory
void arenaReset(Arena* arena) {
    memset(arena->data, 0, arena->capacity);
    arena->cursor = 0;
}

void arenaFree(Arena* arena) {
	free(arena->data);
	arena->data = NULL;
	arena->capacity = 0;
	arena->cursor = 0;
}
