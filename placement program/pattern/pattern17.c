//          1
//        2 1 2
//      3 2 1 2 3
//    4 3 2 1 2 3 4

#include<stdio.h>
void main(){
    int n=4;

    for(int i=1;i<=n;i++){
        for(int space=1;space<=(n-i);space++){
            printf("  ");
        }
        for(int j=i;j>=1;j--){
            printf("%d ",j);
        }
        for(int k=2;k<=i;k++){
            printf("%d ",k);
        }
        printf("\n");
    }
}
