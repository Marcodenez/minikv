#ifndef MINIKV_UTIL_H
#define MINIKV_UTIL_H
#include <stddef.h>

/* 
 * terminate with a message if allocation fails (a documented design choice).
 * Memory returned by xmalloc, xcalloc, and xrealloc belongs to the caller.
 * The caller is responsible for eventually freeing it.
 * die() receives a message pointer; it doesn't take ownership of that message
 * Zero-size allocations are allowed.
 * They may return NULL without indicating an allocation failure.
 */

void *xmalloc(size_t n);               
void *xcalloc(size_t count, size_t size);
void *xrealloc(void *p, size_t n);
void die(const char *msg);          // print msg to stderr, then exit(1)

#endif