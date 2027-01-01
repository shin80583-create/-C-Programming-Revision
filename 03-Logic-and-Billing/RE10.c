#include<stdio.h>
int main(){
    int kg;
    int kg_total;
    printf("enter the kg = ");
    scanf("%d",&kg);
    if(kg<=10){
    kg_total=kg*5;
    }
    else if(kg<=20){
        kg_total=(10*5)+((kg-10)*8);
    }
    else if (kg<=30){
        kg_total=(10*5)+(20*8)+((kg-30)*12);
    }
    else{
        kg_total=(10*5)+(20*8)+(30*12)+((kg-60)*15);
    }
    printf("total bill Rs=%d\n",kg_total);
    return 0;
}