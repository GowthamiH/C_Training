 #include<stdio.h>
int main()
{
    int arr[3]={5,8,6};
    int start=0,end=2;
    while(start<end)
    {
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
    printf("reversed arry:");
    for(int i=0;i<3;i++)
    {
        printf("%d",arr[i]);
    }
    return 0;
}