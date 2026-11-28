#include<stdio.h>
int main(){
    int a;
    for(int i=1;i<=5;i++){
        for(a=5;a>i;a--){
            printf("%d",a);
        }
printf("\n");
    }
}