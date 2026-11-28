#include<stdio.h>
struct book{
    int id;
    char name[50];
    int price;
};
int main(){
    struct book c[3];
    int max=0;
  for(int i=0;i<=2;i++){
    printf("Enter the id of book %d:",i+1);
    scanf("%d",&c[i].id);
     printf("Enter the name :");
    scanf("%s",c[i].name);
     printf("Enter the price : ");
    scanf("%d",&c[i].price);
    printf("\n-----Book %d details-----\n",i+1);
    printf("ID: %d | Name= %s | Price= %d\n\n",c[i].id,c[i].name,c[i].price);
    if(c[max].price<c[i].price){
max=i;
    }
  }
  printf("The most expensive book is: %s (ID: %d) with Price: %d\n", c[max].name, c[max].id, c[max].price);
}