// Given an array nums with n integers, your task is to check if it could become non-decreasing by modifying 
// at most one element.  
// Input: nums = [4,2,3] 
// Output: true 
// Explanation: You could modify the first 4 to 1 to get a non-decreasing array.
#include<stdio.h>
void main(){
    int n,count=0;
    printf("enter size: ");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<=n-1;i++){
        printf("enter element: ");
        scanf("%d",&a[i]);
    }
    for(int i=0;i<=n-2;i++){
        if(a[i]>a[i+1]){
            count++;
        }
    }

    if(count==1||count==0){
        printf("true"); 
    }
    else{
        printf("false");
    }
}