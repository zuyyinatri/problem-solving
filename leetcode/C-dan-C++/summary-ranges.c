int sort(const void *a, const void *b){
    int x = *(const int *)a;
    int y = *(const int *)b;

    return x - y;
}

bool containsDuplicate(int* nums, int len) {
    qsort(nums, len, sizeof(int), sort);

    for(int i = 0; i < len - 1; i++){
        if(nums[i] == nums[i + 1])
            return true;
    }

    return false;
}