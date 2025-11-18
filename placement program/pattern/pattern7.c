//         1 
//       2 3 2 
//     3 4 5 4 3 
//   4 5 6 7 6 5 4 
// 5 6 7 8 9 8 7 6 5 

#include<stdio.h>
void main(){
    int n,k=1;

    printf("Enter the number of rows: ");
    scanf("%d", &n);
    
      for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            printf(" ");
        }
        for(int j=1;j<=2*i-1;j++){
            if(j<=i){
                printf("%d",k);
                k++;
            }
            else{
                k--;
                printf("%d",k-1);
            }   
        }
        printf("\n");
    }
}