#include<stdio.h>
int fib(int n){
if(n==0){
    return 1;
}
if(n==1){
    return 1;
}
else{
    return fib(n-1)+fib(n-2);
}
}
int main(){
    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    for(int i=0;i<a;i++){
    printf(" %d",fib(i));
}
}