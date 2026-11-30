int lengthOfLastWord(char* s) {
    int i, n = strlen(s);
    int len = 0;

    i = n - 1;

    while ( i >= 0 && s[i] == ' '){
        i --;
    }

    while ( i >= 0 && s[i] != ' '){
        len ++;
        i --;
    }


    return len;
}
