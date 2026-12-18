int strStr(char* haystack, char* needle) {
    int len=0,count=0;
    while(*(needle+len)!='\0'){
        len++;
    }
    while(*(needle+len)!='\0'){
        count++;
    }
    char *p= haystack;
    for(int i=0;i<count;i++){
        
    }