#include<stdio.h>
int main(){
    int n, m;

    printf("Enter no. of rows= "); 
    scanf("%d", &n);

    printf("Enter no. of columns= ");
    scanf("%d", &m);

    for(int i=1;i<=n;i++){ // no. of lines (rows)
        for(int j=1;j<=m;j++){ // no. of stars (columns)
            printf("*");
        }
        printf("\n");
    }

    return 0;
}