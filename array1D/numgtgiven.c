#include<stdio.h>
int main(){
    int arr[8];
    

    for(int i=0; i<8; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    int x;
    printf("Enter a number: ");
    scanf("%d", &x);

    int count = 0;

    for(int j=0;j<8;j++){
        if(arr[j]>x){
            count=count+1;
        }
    }

    printf("The number of elements greater than %d is %d", x, count);

    return 0;
}