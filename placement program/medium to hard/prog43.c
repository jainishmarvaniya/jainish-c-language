// WAP for following Scenario.  
// A child is running up a staircase with n steps and can hop either 1 step, 2 steps, or 3 steps at a time. The 
// task is to implement a method to count how many possible ways the child can run up the stairs. 
#include<stdio.h>
int childRecursiveCall(int n){
    if(n==0 || n==2 || n==1){
        return n;
    }
    return 1+childRecursiveCall(n-1) + childRecursiveCall(n-2)+childRecursiveCall(n-3);
}

void main(){
int n,result;

printf("Enter the n: ");
scanf("%d",&n);
result=childRecursiveCall(n);
printf("Total way to do that: %d",result);
}