#ifndef MINIKV_UTIL_H
#define MINIKV_UTIL_H
#include <stddef.h>

// abort with a message if allocation fails (a documented design choice)
void *xmalloc(size_t n);
void *xcalloc(size_t count, size_t size);
void *xrealloc(void *p, size_t n);
void die(const char *msg);          // print msg to stderr, then exit(1)

#endif