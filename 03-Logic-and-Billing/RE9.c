#include<stdio.h>
int main(){
  int units_user;
  int total_bill;
  printf("enter the units of electricity = ");
  scanf("%d",&units_user);
 if(units_user>=1&&units_user<=100)
 {
  total_bill=units_user*2;
 }
 else if (units_user>=101&&units_user<=200)
 {
  total_bill=(100*2) + ((units_user-100)*3);
 }
 else if (units_user>=201&&units_user<=300)
 {
  total_bill=(100*2)+(100*3)+((units_user-200)*5);
 }
 else
 {
  total_bill=(100*2)+(100*3)+(100*5)+((units_user-300)*7);
 }
 if (total_bill>=1000){
total_bill=total_bill+(total_bill*0.10);
 }
 printf("electricity bill Rs=%d\n",total_bill);

 if (units_user<0){
  printf("invalid units\n");
 }
    return 0;
}