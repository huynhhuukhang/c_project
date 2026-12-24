#include <stdio.h>
#include<string.h>
#include<stdlib.h>



int main(){
    int n=3;
    int *num = malloc(n * sizeof(int));
    if(num==NULL){
        return 1;
    }

    num[0]=10;
    num[1]=20;
    num[2]=30;

    int *num2= realloc(num, 5* sizeof(int));
    if(num2==NULL){
        free(num);
        return 1;
    }
    num2[3]=40;
    num2[4]=50;
    for(int i=0;i<5;i++){
        printf("%d ", num2[i]);
    }
    printf("\n");
    free(num2);
    return 0;
}