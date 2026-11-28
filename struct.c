#include<stdio.h>
struct book{
    int id;
    char name[50];
    int price;
};
int main(){
    struct book c1;
    printf("Enter the id :");
    scanf("%d",&c1.id);
     printf("Enter the name :");
    scanf("%s",c1.name);
     printf("Enter the price : ");
    scanf("%d",&c1.price);
    printf("\n-----Book details-----\n");
    printf("ID: %d | Name= %s | Price= %d",c1.id,c1.name,c1.price);
}