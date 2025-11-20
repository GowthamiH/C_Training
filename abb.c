 #include<stdio.h>
#include<string.h>
void main()
{
char g[14]="hello";
char h[16]="helo";
if(strcmp(g,h)==0)
{
    printf("string are same");
}
else
if(strcmp(g,h)>0)
{
    printf("string g is bigger");
}
else
{
    printf("string g is smaller");
}
}