#include<stdio.h>
int main(){
    int arr[5];
    
    for(int i=0; i<5; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    int min=arr[0];

    for(int i=0;i<5;i++){
        if(arr[i]<min){
            min = arr[i];
        }
    }

    printf("The minimum of all the elements is %d", min);
    return 0;
}