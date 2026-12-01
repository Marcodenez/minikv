#ifndef MINIKV_KVSTR_H
#define MINIKV_KVSTR_H
#include <stddef.h>

typedef struct {
    size_t len;
    char data[];            // flexible array member; a '\0' is stored after len bytes
} kvstr_t;

kvstr_t *kvstr_new(const void *bytes, size_t len);
kvstr_t *kvstr_dup(const kvstr_t *s);
void     kvstr_free(kvstr_t *s);
int      kvstr_eq(const kvstr_t *a, const kvstr_t *b);      // 1 if equal
int      kvstr_eq_cstr(const kvstr_t *a, const char *s);    // 1 if equal

#endif