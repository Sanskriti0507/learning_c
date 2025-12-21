#include<stdio.h>

int main(){
    int n;

    printf("Enter number of elements:");
    scanf("%d", &n);

    int arr[n];
    int original[n];

    for(int i=0; i<n; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
        original[i]=arr[i];
    }

    for(int i=0,j=n-1;i<j;i++,j--){
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }


    for(int i=0; i<n;i++){
        printf("%d ", arr[i]);
    }

    int palin=1;
    for(int i=0;i<n;i++){
        if(original[i]!=arr[i]){
            palin=0;
            break;
        }
    }

    if(palin){
        printf("Palindrome");
    }
    else{
        printf("Not palindrome");
    }

    return 0;
}