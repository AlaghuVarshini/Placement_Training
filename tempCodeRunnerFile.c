#include <stdio.h>
int main() {
    // Read input
    int n;
    scanf("%d", &n);
    getchar();
    char s[100];
    for(int i=0;i<n;i++){
        scanf("%c",&s[i]);
    }
    char temp;
    for(int i=0;i<n/2;i++){
       temp=s[i];
       s[i]=s[n-i-1];
       s[n-i-1]=temp; 
    }
    for(int i=0;i<n;i++){
        printf("%c",s[i]);
    }
    return 0;
}