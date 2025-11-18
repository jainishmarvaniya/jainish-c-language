//12345
//1234
//123
//12
//1
#include<stdio.h>
void main(){
    int n;

    printf("Enter the number of rows: ");
    scanf("%d", &n);
    int k=1;
    for(int i = 1; i <= n; i++) {
        for(int j =n; j>=i; j--) {
           printf("%d ",k);
           k++;
        }
        k=1;
        printf("\n");
    }
}