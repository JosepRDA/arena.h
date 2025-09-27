#include <stdlib.h>
#include <string.h>
#include <errno.h>

#include "arena.h"

void arenaInit(Arena* arena, size_t size) {
	// using calloc because it sets all memory addresses to 0 without 
	// having to use memset, like in malloc
//	arena->data_ptr = calloc(size, element_size);
	
	arena->size_in_bytes = size;
	arena->top = 0;
}

void arenaAdd(Arena* arena, void* element, size_t element_size) {
	if(arena->top == arena->size_in_bytes) return;

	
}

void arenaFree(Arena* arena) {
	free(arena->data_ptr);
	arena->data_ptr = NULL;
	arena->size_in_bytes = 0;
	arena->top = 0;
}
