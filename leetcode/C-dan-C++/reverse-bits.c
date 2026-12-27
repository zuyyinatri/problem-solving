int reverseBits(int n) {
    int bitSize = 32;
    int rev = 0;
    int lastBit;

    for(int i = 0; i < bitSize; i++){
        lastBit = n & 1;
        rev = rev << 1 | lastBit;
        n >>= 1;
    }

    return rev;
}