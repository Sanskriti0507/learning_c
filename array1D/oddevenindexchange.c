#include<stdio.h>
int main(){
    int arr[8];
    

    for(int i=0; i<8; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    for(int j=0;j<8;j++){
        if(j%2==0){
            arr[j]=arr[j]+10;
        }
        else{
            arr[j]=2*arr[j];
        }
    }

    for(int k=0;k<8;k++){
        printf("%d ", arr[k]);
    }
    return 0;
}