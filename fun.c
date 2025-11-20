 // write a c function which will accept an arr,its size as n,and returns the difference 1st and the last element 
#include<stdio.h>
#include<stdlib.h>
int diff (int arr[], int n)
{
 int sub=arr[0]-arr[n-1];
 return abs(sub);
 }
void main()
{
    int arr[5]={2,4,6,8,10};
    int n=5;
    printf("sub is %d",diff (arr,n));
}