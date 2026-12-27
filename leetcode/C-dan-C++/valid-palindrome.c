bool isPalindrome(char* s) {
    int len = strlen(s);
    int idx = 0;
    char out[len + 1];
    char p[] = "0123456789abcdefghijklmnopqrstuvwxyz";

    for(int i = 0; i < len; i++){
        char c = tolower(s[i]);

        if(strchr(p, c) != NULL)
        out[idx++] = c;
    }
    out[idx] = '\0';
   
    int left = 0, right = idx - 1;
    bool palindrome = 1;
    while(left < right){
        if(out[left] == out[right]){
            left++;
            right--;
        }
        else if(out[left] != out[right]){
            palindrome = 0;
            break;
        }
    }
    
    return palindrome;
}