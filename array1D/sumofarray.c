#include<stdio.h>
int main(){
    int arr[5];
    

    for(int i=0; i<5; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    int sum=0;
    for(int i=0;i<5;i++){
        sum+=arr[i];
    }

    printf("The sum of all the elements is %d", sum);
    return 0;
}