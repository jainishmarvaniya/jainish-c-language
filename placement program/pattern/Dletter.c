#include<stdio.h>
void main(){
    int n;

    printf("Enter the Number: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j==0 || j<=n/2 && i==0 || j==n/2 && i<=n/2 || i==n/2 && j<=n/2){
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}