#include<stdio.h>

int fact(int n){
    int fact = 1;
    for(int i=1; i<=n; i++){
        fact*=i;
    }
    return fact;
}

int perm(int n, int r){
    int npr = fact(n)/fact(n-r);
}

int main(){
    int n, r;
    
    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter r: ");
    scanf("%d", &r);

    printf("The result for the permutation is %d", perm(n,r));
    return 0;
}