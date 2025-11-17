#include<stdio.h>

int decinc(int n){
    if(n==0){
        return 1;
    }
    printf("%d\n", n);
    decinc(n-1);
    printf("%d\n", n);
}

int main(){
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    decinc(n);

    return 0;
}