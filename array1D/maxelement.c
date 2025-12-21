#include<stdio.h>
int main(){
    int arr[5];
    // int max=-1;
    
    for(int i=0; i<5; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    int max=arr[0];

    for(int i=0;i<5;i++){
        if(arr[i]>max){
            max = arr[i];
        }
    }

    printf("The maximum of all the elements is %d", max);
    return 0;
}