 #include<stdio.h>
int search (int arr[],int key, int n)
{
    for(int i=0; i<=n; i++)
    {
        if (arr[i]==key)
        return 1;
    }
    return 0;
}
void main()
{
    int n=5;
    int key;
     printf("enter key: ");
     scanf("%d",&key);
     int a[4]={ 3,7,89,7 };
     printf("%d ", search(a,key,n));
}