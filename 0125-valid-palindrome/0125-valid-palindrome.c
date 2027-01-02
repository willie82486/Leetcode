bool isPalindrome(char* s) {
    if(strlen(s) <= 1) return true;
    int front  = 0;
    int end = strlen(s) - 1;
    while(front < end){
        while(front < end && !isalnum(s[front])) front++;
        while(front < end && !isalnum(s[end])) end--;
        if(tolower(s[front]) != tolower(s[end])) return false;
        front++;
        end--;
    }
    return true;
}