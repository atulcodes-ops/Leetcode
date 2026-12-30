#include <stdlib.h>
#include <string.h>

typedef struct {
    int* original;
    int size;
} Solution;
static int* copyArray(Solution* obj) {
    int* copy = malloc(obj->size * sizeof(int));
    memcpy(copy, obj->original, obj->size * sizeof(int));
    return copy;
}

Solution* solutionCreate(int* nums, int numsSize) {
    Solution* obj = malloc(sizeof(Solution));
    obj->size = numsSize;
    obj->original = malloc(numsSize * sizeof(int));
    memcpy(obj->original, nums, numsSize * sizeof(int));
    return obj;
}

int* solutionReset(Solution* obj, int* retSize) {
    *retSize = obj->size;
    return copyArray(obj);
}

int* solutionShuffle(Solution* obj, int* retSize) {
    *retSize = obj->size;
    int* arr = copyArray(obj);

    for (int i = obj->size - 1; i > 0; i--) {
        int j = rand() % (i + 1);   
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    return arr;
}

void solutionFree(Solution* obj) {
    free(obj->original);
    free(obj);
}