#include<stdio.h>

int reverse(int arr[], int n){
    // int i=0;
    // int j=n-1;
    // while(i<j){
    //     int temp=arr[i];
    //     arr[i]=arr[j];
    //     arr[j]=temp;
    //     i++;
    //     j--;
    // }
    for(int i=0,j=n-1;i<j;i++,j--){
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
}


int main(){
    int n;

    printf("Enter number of elements:");
    scanf("%d", &n);

    int arr[n];

    for(int i=0; i<n; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    reverse(arr,n);

    for(int i=0; i<n;i++){
        printf("%d ", arr[i]);
    }

    return 0;
}