#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    fgets(s,sizeof(s),stdin);
    int len = strlen(s);
    int start = 0;
    for (int end = 0; end <= len; end++) {
        if (s[end] == ' '|| s[end]=='\0'|| s[end]=='\n') {
            int left = start, right = end - 1;

            while (left < right) {
                char temp = s[left];
                s[left] = s[right];
                s[right] = temp;
                left++;
                right--;
            }
            start = end + 1;
        }
    }
    for(int i=0;i<len;i++){
        printf("%c",s[i]);
    }
    return 0;
}