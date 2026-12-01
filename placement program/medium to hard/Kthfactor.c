//find the kth factor of n
#include<stdio.h>
void main(){
    int k, fact;

    printf("Enter the Number: ");
    scanf("%d", &fact);

    printf("Enter the K: ");
    scanf("%d", &k);

    int arr[fact], j = 0,count=0;

    for(int i = 1; i <= fact; i++){
        if(fact % i == 0){
            arr[j] = i;
            j++;
            count++;
        }
    }
    
    if(k > 0 && k <= count){
        printf("The %dth factor of %d is: %d\n", k, fact, arr[k-1]);
    } else {
        printf("Invalid K! Number has only %d factors\n", count);
    }
}