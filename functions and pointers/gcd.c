#include<stdio.h>

int min(int a, int b){
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}

int gcd(int a, int b){
    int hcf;
    for(int i=1; i<=min(a,b); i++){
        hcf = i;
        break;
    }
    return hcf;
}

int main(){
    int a, b;

    printf("Enter a: ");
    scanf("%d", &a);

    printf("Enter b: ");
    scanf("%d", &b);

    int hcf = gcd(a,b);

    printf("The hcf is %d", hcf);

    return 0;
}