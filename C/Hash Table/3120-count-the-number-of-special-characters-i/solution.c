int numberOfSpecialChars(char* w) {
    int f[26] = {0},fe[26] = {0},c =0;
    for (int i = 0;i < strlen(w);i++) {
        if(islower(w[i])) f[w[i] - 'a']++;
        else fe[w[i] - 'A']++;
    }
    for (int i = 0;i < 26;i++) {
        if(f[i] > 0 && fe[i] > 0)c++;
    }
    return c;
}