bool isOneBitCharacter(int* bits, int bitsSize) {
    if(bitsSize == 1) return true;

    int i = 0;

    while(i < bitsSize - 1){
        if(bits[i] == 0)
            i += 1;
        else
            i += 2;
    }

    if(i == bitsSize - 1)
        return true;
    else
        return false;
}