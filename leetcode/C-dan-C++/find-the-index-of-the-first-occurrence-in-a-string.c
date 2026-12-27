int strStr(char* haystack, char* needle) {
    char *found = strstr(haystack, needle);

    int f = strlen(needle);
    if(found) {
        for(int i = 0; i < strlen(haystack); i++){
            if(strncmp(haystack + i, needle, f) == 0) 
                return i;
        }
    }

    return -1;
}