bool* prefixesDivBy5(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;

    bool *arr;
    int val = 0;
    arr = malloc(numsSize * sizeof(bool));

    for(int i = 0; i < numsSize; i++){
        val = (val * 2 + nums[i]) % 5;

        arr[i] = (val == 0);
    }
    
    return arr;
}