 // write a c function which will acc 1 input parameter are and returns the peremeter of circle ,declare pie as constant  
#include<stdio.h>
float perimeter(int r)
{
  const  float pi= 3.14;
  float peri=2*pi*r;
  return peri;
}
void main()
{
   int r=3;
 
    printf("perimeter of circle is%f",perimeter(r));
}