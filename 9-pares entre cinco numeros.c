#include <stdio.h>
 
int main() {
 
int val1,val2,val3,val4,val5;
    int pares;

    scanf("%d %d %d %d %d",&val1,&val2,&val3,&val4,&val5);

    if(val1 % 2 == 0){
        pares++;
    }
    if(val2 % 2 == 0){
        pares++;
    }
    if(val3 % 2 == 0){
        pares++;
    }
    if(val4 % 2 == 0){
        pares++;
    }
    if(val5 % 2 == 0){
        pares++;
    }

    printf("%d valores pares\n", pares);
 
    return 0;
}