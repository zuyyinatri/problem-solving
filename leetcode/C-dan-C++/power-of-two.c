bool isPowerOfTwo(int n) {
    long long val = 1;
    while(val < n){
        long long temp = val;
        val *= 2;
    }

    return val == n ? true : false;
}