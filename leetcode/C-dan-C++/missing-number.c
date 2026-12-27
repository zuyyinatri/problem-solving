int sort(const void *a, const void *b){
    int x = *(const int *)a;
    int y = *(const int *)b;

    return x - y;
}

int missingNumber(int* nums, int numsSize) {
    int found = 0;
    for(int i = 0; i < numsSize; i++){
        if(nums[i] == 0)
            found = 1;
    }

    if(!found)
        return 0;
    
    qsort(nums, numsSize, sizeof(int), sort);

    for(int i = 1; i < numsSize; i++){ 
        if(nums[i - 1] + 1 != nums[i]){
            return nums[i - 1] + 1;
        }
    }

    return numsSize;
}