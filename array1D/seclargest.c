#include<stdio.h>
#include<limits.h>

int main(){
    int arr[5];
    
    for(int i=0; i<5; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    int max=INT_MIN;
    int smax=INT_MIN;

    // for(int i=0;i<5;i++){
    //     if(arr[i]>max){
    //         max = arr[i];
    //     }
    // }

    // for(int i=0;i<5;i++){
    //     if(arr[i]!=max && arr[i]>smax){
    //         smax = arr[i];
    //     }
    // }

    for(int i=0; i<5;i++){
        if(max<arr[i]){
            smax=max;
            max=arr[i];
        }
        else if(smax<arr[i] && max!=arr[i]){
            smax=arr[i];
        }
    }

    printf("The second maximum of all the elements is %d", smax);
    return 0;
}