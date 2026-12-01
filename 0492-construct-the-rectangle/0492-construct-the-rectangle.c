/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* constructRectangle(int area, int* returnSize) {
    *returnSize = 2;
    int* result = (int*)malloc(2 * sizeof(int));

    int w = 1;
    while ((long long)(w + 1) * (w + 1) <= area) w++;
    while (area % w != 0) w--;
    result[0] = area / w;  
    result[1] = w;         
    return result; 
}