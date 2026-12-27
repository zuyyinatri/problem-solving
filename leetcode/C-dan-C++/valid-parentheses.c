bool isValid(char* s) {
    if(strlen(s) % 2 != 0)
        return false;
    
    int n = strlen(s), top = -1;
    char stack[n];

    for(int i = 0; i < n; i++){
        char c = s[i];
        if(c == '(' || c == '{' || c == '[')
            stack[++top] = c;
        else {
            if(top == -1)
                return false;
            char open = stack[top--];

            if(open == '(' && c != ')')
                return false;
            else if(open == '[' && c != ']')
                return false;
            else if(open == '{' && c != '}')
                return false;
        }
    }

    return top == -1;
}