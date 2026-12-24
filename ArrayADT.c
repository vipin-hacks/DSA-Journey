
#include <stdio.h>
#include <stdlib.h>

struct array
{
    int total_size;
    int used_size;
    int *ptr;
};

void createarray(struct array *a, int tsize, int usize)
{
    a->total_size = tsize;
    a->used_size = usize;

    a->ptr = (int *)malloc(tsize * sizeof(int));

    if (a->ptr == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }
}

int main()
{
    struct array marks;

    createarray(&marks, 100, 20);

    printf("Total size: %d\n", marks.total_size);
    printf("Used size: %d\n", marks.used_size);

    free(marks.ptr);

    return 0;
}
