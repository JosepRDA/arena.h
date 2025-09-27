typedef struct {
	void* data;       // points to the start of the arena
	size_t capacity;      // how big the arena is in bytes
	size_t cursor;	          // this acts as my offset (last allocate memory location) 
} Arena;

void arenaInit(Arena* arena, size_t size);
void* arenaAdd(Arena* arena, size_t element_size, size_t alignment);
void arenaReset(Arena* arena);
void arenaFree(Arena* arena);

#if defined(__cplusplus)
#  define ALIGNOF(x) alignof(x)
#else
#  define ALIGNOF(x) _Alignof(x)
#endif
