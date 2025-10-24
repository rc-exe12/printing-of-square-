#include<stdio.h>
int main(){
     int r,c;
    printf("enter the value of no.of rows:");
    scanf("%d",&r);
    printf("enter the value of no.of columns:");    
    scanf("%d",&c);
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            if(i==1 || i==r || j==1 || j==c){
                printf("*");
            }
            else{
                printf("*");
            }
        }
        printf("\n");
    }

}
