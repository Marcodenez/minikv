#include "util.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

void *xmalloc(size_t n)
{
    void *p = malloc(n);

    if ( p == NULL && n != 0)
    {
        die("Memory allocation failed");
    }

    return p;
}

void *xcalloc(size_t count, size_t size)
{
    if (size != 0)
    {
        if (count > (SIZE_MAX/size))
        {
            die("Allocation size overflow.");
        }
    }

    void *p = calloc(count, size);

    if (p == NULL && count != 0 && size != 0)
    {
        die("Memory allocation failed.");
    }

    return p;
}

void *xrealloc(void *p, size_t n)
{
    void *tmp = realloc(p, n);

    if (tmp == NULL && n != 0)
    {
        die("Memory reallocation failed");
    }

    return tmp;
}

void die(const char *msg)
{
    fprintf(stderr, "%s\n", msg);
    exit(1);
}