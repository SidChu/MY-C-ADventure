#include<stdio.h>
int largest(int a[],int n){
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter the numbers to be operated upon :");
    scanf("%d",&a[0]);
   int max=a[0];
    for(int i=1;i<n;i++){
        scanf("%d",&a[i]);
        if(max<a[i]){
            max=a[i];
        }

    }printf("Therefore the largest number is %d",max);
return max;

}
int main(){
    largest;
}