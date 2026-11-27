#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter a number :");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        if(i%2==0){
            sum=sum+i;
        }
    }
    printf("The sum of even numbers till %d is =%d",n,sum);
    return 0;
}