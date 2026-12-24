
#include <stdio.h>
int main()
{
    int n,m;
    scanf("%d %d",&m,&n);
    int a[100][100]; 
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);   
        }
    }
    int maxWealth = 0;

    for (int i = 0; i < m; i++) {
        int sum = 0;

        for (int j = 0; j < n; j++) {
            sum += a[i][j];
        }

        if (sum > maxWealth) {
            maxWealth = sum;
        }
    }
    printf("%d", maxWealth);
    return 0;
}