#ifndef MINIKV_VEC_H
#define MINIKV_VEC_H
#include <stddef.h>

typedef struct {
    void **items;
    size_t len;
    size_t cap;
} vec_t;

void vec_init(vec_t *v);
void vec_free(vec_t *v);                    // frees the array, not the items
void vec_push(vec_t *v, void *item);
void *vec_get(const vec_t *v, size_t i);    // caller guarantees i < len
void *vec_pop(vec_t *v);                    // return NULL if empty

#endif