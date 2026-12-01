// *************
//      *
//      * 
//      * 
//      * 
// ****** 
#include<stdio.h>
void main(){
    int n;

    printf("Enter the n: ");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==1 || i==n && j<=n/2 || j==n/2){
               printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}