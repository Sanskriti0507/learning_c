#include<stdio.h>
int main(){
    int arr[8];

    for (int i = 0; i<8; i++)
    {
        printf("Enter the %d element\n", i+1);
        scanf("%d", &arr[i]);
    }
    
    int count=0;

    int x;
    printf("\nEnter a number:");
    scanf("%d", &x);

    for(int j=0;j<8;j++){
        for(int k=j+1;k<8;k++){
            if(arr[j]+arr[k] == x){
                count=count+1;
                printf("[%d,%d]", arr[j], arr[k]);
            }
        }
    }

    printf("\nNo. of pairs=%d", count);

    return 0;
}