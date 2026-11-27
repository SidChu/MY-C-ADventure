#include<stdio.h>
int main(){
    int r1,c1,c2,r2;
printf("Enter the size of matrix A:\n");
scanf("%d %d",&r1,&c1);
printf("Enter the size of matrix B:\n");
scanf("%d %d",&r2,&c2);
if(c1!=r2){
    return 0;
}
int a[r1][c1],b[r2][c2],product[r1][c2];
printf("Now please enter the elements for matrix A :\n");
for(int i=0;i<r1;i++){
    for(int j=0;j<c1;j++){
        scanf("%d",&a[i][j]);
    }
}
printf("Now please enter the elements for matrix B :\n");
for(int i=0;i<r2;i++){
    for(int j=0;j<c2;j++){
        scanf("%d",&b[i][j]);
    }
}
for(int i=0;i<r1;i++){
    for(int j=0;j<c1;j++){
        scanf("%d",&a[i][j]);
    }
}

 

}