#include<stdio.h>
int main()
{
    int a=20,b=6;
    int sum=a+b;
    int difference = a-b;
    int product = a*b;
    int quotient =a/b;
    int remaainder =a%b;
    
    printf("a=%d,b=%d\n",a,b);
    printf("Addition(+): %d\n",sum);
    printf("Subtraction(-): %d\n",difference);
    printf("Multipliction(*): %d\n",product);
    printf("Division(/): %d\n",quotient);
    printf("Modulus(%%): %d\n",remaainder);

    return 0;



}