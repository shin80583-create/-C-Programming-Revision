#include<stdio.h>
int main(){
    int n;
    printf("enter the number : ");
    scanf("%d",&n);
    for(int i=0 ;i<=n;i=i+1){
        if (i==15){
            break;
        }
        printf("%d\n",i);
    }
    printf("loop is stopped!\n");
    return 0;
}