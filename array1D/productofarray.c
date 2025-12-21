#include<stdio.h>
int main(){
    int arr[5];
    

    for(int i=0; i<5; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    int prod=1;
    for(int i=0;i<5;i++){
        prod*=arr[i];
    }

    printf("The product of all the elements is %d", prod);
    return 0;
}