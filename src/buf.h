#ifndef MINIKV_BUF_H
#define MINIKV_BUF_H
#include <stddef.h>

typedef struct {
    char *data;         // heap memory; may be NULL while cap == 0
    size_t len;         // bytes in use
    size_t cap;         // bytes allocated
} buf_t;

void buf_init(buf_t *b);
void buf_free(buf_t *b);                        // free data, reset to empty
void buf_reserve(buf_t *b, size_t extra);       //room for 'extra' more bytes
void buf_append(buf_t *b, const void *p, size_t n);
void buf_append_str(buf_t *b, const char *s);   // s must end with '\0'
void buf_consume(buf_t *b, size_t n);           // drop first n bytes
void buf_clear(buf_t *b);                       // len = 0, keep the memory

#endif