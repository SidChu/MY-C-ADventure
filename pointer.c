#include<stdio.h>
int main(){
    int a[5],*p=a,sum=0;
    
    printf("Enter the numbers here :");
    for(int i=0;i<5;i++){
        scanf("%d",&a[i]);
sum+=*p;
p++;
    }
printf("The sum is = %d",sum);
}