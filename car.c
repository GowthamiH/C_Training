 #include<stdio.h>
void main()
{
    int t;
    int sale=0;
    int qunt[3]={3,4,10};
    int cost[3]={4,6,1};
    for(int i =0; i<3; i++)
    {
        t = qunt[i]*cost[i];
        sale = sale + t;
    }
    printf("total sales is %d", sale);
}
