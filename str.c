 #include<stdio.h>
#include<string.h>
void main()
{
    char name [8]="gowthami";
    printf("%c",name[6]);
}


#include<stdio.h>
#include<string.h>
void main()
{
    char name [8]="gowthami";
    char new[100]="hai";
    printf("%c\n",name[4]);//access
    printf("length of sring is %d\n",strlen(name));
    strcat(new,name);
    printf("%s",new);
    printf("%d",strstr(new,"hai"));
}

#include<stdio.h>
#include<string.h>         
void main()
{
    char name [8]="gowthami";
    char new[100]="hai";
    printf("%c\n",name[4]);//access
    printf("length of sring is %d\n",strlen(name));
    strcat(new,name);
    printf("%s",new);
    printf("%d",strstr(new,"hai"));
}