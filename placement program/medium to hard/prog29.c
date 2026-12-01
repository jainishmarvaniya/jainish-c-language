// Given an integer n, return the least number of perfect square numbers that sum to n.  
// Input: n = 12 Output: 3 Explanation: 12 = 4 + 4 + 4. 
// Input: n = 13 Output: 2 Explanation: 13 = 4 + 9. 
#include<stdio.h>
#include<math.h>
int check_perfect_square(int n){
    int m=n;
    if((int)sqrt(n)*(int)sqrt(n)==m){
        return 1;
    }
    return 0;
}
int main(){
    int n;
    printf("Enter number:");
    scanf("%d",&n);
    if(check_perfect_square(n)==1){
        printf("Your answer is: 1");
        return 1;
    }
    for(int i=1;i*i<=n;i++){
        if(check_perfect_square(n-i*i)==1){
            printf("Your answer is: 2");
            return 2;
        }
    }
    while(n%4==0){
        n/=4;
    }
    if(n%8==7){
        printf("Your answer is 4");
        return 4;
    }
    else{
        printf("Your answer is 3");
        return 3;
    }
}

// --------second method-----------
// int n=6;
// int arr[n+1];
// arr[0]=0;
// arr[1]=1;
// for(int i=2;i<=n;i++){
//     arr[i]=i;
//     for(int j=2;j*j<=i;j++){
//         int temp=1+arr[i-(j*j)];
//         if(temp<arr[i]){
//             arr[i]=temp;
//         }
//       
//     }
// }
// return arr[n];