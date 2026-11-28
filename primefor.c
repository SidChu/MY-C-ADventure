#include <stdio.h>

int main()
{
    int a , n, i, prime;

    printf("Enter a number: ");
    scanf("%d", &n);
    for(a=2;a<=n;a++){
        prime=1;
        for(i=2;i<a;i++){
            if(a%i==0){
                prime=0;
                break;
            }
        }
        if(prime==1){
            printf("%d\n",a);
        }
    }


}