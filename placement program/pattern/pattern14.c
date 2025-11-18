//hollow hourglass pattern
// *********
//  *     *
//   *   *
//    * *
//     *
//     *
//    * *
//   *   *
//  *     *
// *********

#include<stdio.h>
void main(){
    int n;

    printf("Enter the number of rows: ");
    scanf("%d", &n);
    
    // Upper half of the hourglass
    for(int i = 1; i <= n; i++){
        // Print leading spaces
        for(int j = 1; j < i; j++){
            printf(" ");
        }
        // Print stars and spaces
        for(int j = 1; j <= 2*(n - i) + 1; j++){
            if(j == 1 || j == 2*(n - i) + 1 || i==1){
                printf("*");
            } else {
                printf(" ");
            }

        }
        printf("\n");
    }
    for(int i = n; i >= 1; i--){
        // Print leading spaces
        for(int j = 1; j < i; j++){
            printf(" ");
        }
        // Print stars and spaces
        for(int j = 1; j <= 2*(n - i) + 1; j++){
            if(j == 1 || j == 2*(n - i) + 1 || i==1){
                printf("*");
            } else {
                printf(" ");
            }
            
        }
        printf("\n");
    }
}