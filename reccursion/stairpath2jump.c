#include<stdio.h>

int stairs2(int n){
    if(n==1){
        return 1;
    }
    if(n==2){
        return 2;
    }
    return stairs2(n-1) + stairs2(n-2);
}

int main(){
    
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("%d\n", stairs2(n));

    return 0;
}