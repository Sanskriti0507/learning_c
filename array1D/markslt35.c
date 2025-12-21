#include<stdio.h>
int main(){
    int marks[10];
    int i;

    for(i=0; i<10; i++){
        printf("Enter marks of roll no. %d\n", i);
        scanf("%d", &marks[i]);
    }
    
    for(i=0;i<10;i++){
        printf("%d ", marks[i]);
    }

    printf("The roll no. of students with less than 35 marks: \n");
    for(i=0;i<10;i++){
        if(marks[i]<35){
        printf("\n%d", i);
        }
    }

    return 0;
}