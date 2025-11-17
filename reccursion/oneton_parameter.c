#include<stdio.h>

int inc(int x, int n){
    if(x>n){
        return 1;
    }
    printf("%d\n", x);
    return inc(x+1,n);
}

int main(){
    
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    inc(1,n);

    return 0;
}