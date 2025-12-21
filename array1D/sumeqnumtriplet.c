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
            for(int a=k+1;a<8;a++){
                if(arr[j]+arr[k]+arr[a] == x){
                    count=count+1;
                    printf("[%d,%d,%d]", arr[j], arr[k], arr[a]);
                }
            }
        }
    }

    printf("\nNo. of pairs=%d", count);

    return 0;
}