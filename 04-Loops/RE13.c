#include<stdio.h>
int main(){
    int user_n;
    int sum=0;
    int count=0;
    printf("enter the number : ");
    scanf("%d",&user_n);
    for(int i=1;i<=user_n;i=i+1)
    {
       if(i%3==0){
            continue;
        }
       else if(i==50){
          break;
        }
        sum+=i;
        printf("%d\n",i);
         count=count+1;
    }
    printf("count : %d\n",count);
   printf("sum : %d\n",sum);
   printf("loop is stoped\n");
    return 0;
}