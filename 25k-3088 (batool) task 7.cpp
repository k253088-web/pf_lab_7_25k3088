#include <stdio.h>

int main() {
   
    int arr[10];
    int num;
    int i,j;
    int counter;
   
    printf("enter 10 integer values in the array");
    for(i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }
   
    printf("enter number whose index you want ");
    scanf("%d",&num);
   
    for(j=0;j<10;j++){
       if(arr[j]==num) {
           printf("index of the given integer number is %d",j);
           counter++;
           break;
       }
    }
    if(counter==0){
        printf("the number is not found in the array");
    }
   
   

    return 0;
}
