  int is(char* s) {
  int i = -1;
    char stack[100001];
    for (int j = 0; s[j] != '\0'; j++) {
        char ch = s[j];
        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++i] = ch; 
        } else {
            if (i >= 0 && 
               ((stack[i] == '(' && ch == ')') || 
                (stack[i] == '{' && ch == '}') || 
                (stack[i] == '[' && ch == ']'))) {
                i--;
            } else {
                return false;
            }
        }
    }
    return i == -1;
}

bool isValid(char* s) {
   bool isflag = is(s);
   if(isflag) return true;
   else return false;
}