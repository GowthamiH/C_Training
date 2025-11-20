// writ a C function which will accept 3 perameters l,b,h and returns valume of qube
#include <stdio.h>
int volume (int l, int b, int h)
{
int v= l*b*h;
return v;
}
void main()
{
    int l= 8,b=9,h=3;
    printf("volume is %d", volume(l,b,h));
}  