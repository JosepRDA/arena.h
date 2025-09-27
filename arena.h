typedef struct {
	void* data_ptr;
	size_t size_in_bytes; // how big the arena is in bytes
	size_t top;					  
} Arena;

void arenaInit(Arena* arena, size_t size);
void arenaAdd(Arena* arena, void* element, size_t element_size);
void arenaFree(Arena* arena);

// a macro that facilitates allocating kylobytes
#define KB(x) x * 1024
