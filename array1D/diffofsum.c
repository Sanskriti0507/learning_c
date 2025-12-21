#include<stdio.h>
int main(){
    int arr[8];
    

    for(int i=0; i<8; i++){
        printf("Enter element %d\n", i+1);
        scanf("%d", &arr[i]);
    }

    int sumeven=0;
    int sumodd=0;

    for(int j=0;j<8;j++){
        if(j%2==0){
            sumeven+=arr[j];
        }
        else{
            sumodd+=arr[j];
        }
    }

    int diff=sumeven-sumodd;
    printf("The difference is %d", diff);

    return 0;
}