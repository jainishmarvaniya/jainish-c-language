// butterfly star pattern
// *        *
// **      **
// ***    ***
// ****  ****
// **********
// ****  ****
// ***    ***
// **      **
// *        *

// #include<stdio.h>

//     int main(){

//         int n ;
//         printf("Enter number : ");
//         scanf("%d",&n);
        
//        for (int i = 1; i <= n; i++)
//        {
//            for (int j = 1; j <=i; j++)
//             {
//                 printf("* ");
//             }
//             for (int j = 1; j <=2*(n-i)-1; j++)
//             {
//                 printf("  ");
//             }
//             if(i!=n){
//                 for (int j = 1; j <=i; j++)
//                 {
//                     printf("* ");
//                 }
//             }else{
//                 for (int j = 1; j <=i-1; j++)
//                 {
//                     printf("* ");
//                 }
//             }
            
//           printf("\n"); 
//        }
//        for (int i = n-1; i > 0; i--)
//        {
//            for (int j = 1; j <=i; j++)
//             {
//                 printf("* ");
//             }
//             for (int j = 1; j <=2*(n-i)-1; j++)
//             {
//                 printf("  ");
//             }
//             if(i!=n){
//                 for (int j = 1; j <=i; j++)
//                 {
//                     printf("* ");
//                 }
//             }else{
//                 for (int j = 1; j <=i-1; j++)
//                 {
//                     printf("* ");
//                 }
//             }
            
//           printf("\n"); 
//        }
       
        
//     return 0;
// }



#include <stdio.h>

int main() {
    int n = 10;

    // Upper Part
    for(int i = 1; i <= n; i++) {

        for(int j = 1; j <= i; j++)
            printf("*");

        for(int j = 1; j <= 2*(n-i); j++)
            printf(" ");

        for(int j = 1; j <= i; j++)
            printf("*");

        printf("\n");
    }

    // Lower Part
    for(int i = n-1; i >= 1; i--) {

        for(int j = 1; j <= i; j++)
            printf("*");

        for(int j = 1; j <= 2*(n-i); j++)
            printf(" ");

        for(int j = 1; j <= i; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}