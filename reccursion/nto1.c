#include<stdio.h>

int dec(int n){
    if(n==0){
        return 1;
    }
    printf("%d\n", n);
    return dec(n-1);
}

int main(){
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    dec(n);

    return 0;
}