#include<stdio.h>
int main(){
    int n;

    printf("Enter n= "); 
    scanf("%d", &n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d ", j); // j bcuz all no. same in one line , i because all numbers diff in one line 123 123
        }
        printf("\n");
    }

    return 0;
}