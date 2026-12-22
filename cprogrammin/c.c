
// write a programm to enter the cost of 3 items and give their final cost after adding gst //

#include <stdio.h>
int main()
{

    float a [3];

printf("enter your items");
for(int i = 0 ; i < 3 ; i ++)
{ scanf( "%f" ,&a[i]);}


for(int i = 0 ; i < 3; i ++)
{printf("%f \n" ,a[i]*1.18);
}

}