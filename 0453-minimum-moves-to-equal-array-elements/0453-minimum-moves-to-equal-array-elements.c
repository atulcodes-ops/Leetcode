int minMoves(int* nums, int numsSize) {
    long long sum = 0;
    int min = nums[0];

    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
        if (nums[i] < min) {
            min = nums[i];
        }
    }

    return (int)(sum - (long long)min * numsSize);
}