#include<stdio.h>

int stairs3(int n){
    if(n==1){
        return 1;
    }
    if(n==2){
        return 2;
    }
    if(n==3){
        return 4;
    }
    return stairs3(n-1) + stairs3(n-2) + stairs3(n-3);
}

int main(){
    
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("%d\n", stairs3(n));

    return 0;
}