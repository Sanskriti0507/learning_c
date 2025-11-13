#include<stdio.h>

int factorial(int n){
    int fact=1;
    for(int i = 1;i<=n;i++){
        fact*=i;
    }
    return fact;
}

int combination(int n, int r){
    int ncr = factorial(n)/(factorial(r)*factorial(n-r));
    return ncr;
}

int main(){
    int n, r;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter r: ");
    scanf("%d", &r);

    printf("The result for the combination is %d", combination(n,r));

    return 0;
}