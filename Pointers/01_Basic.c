#include <stdio.h>
int main()
{
    int x = 10;
    int *p;

    p = &x;
    printf("%d", *p);

    return 0;
}
/*
Expression	Value	Meaning
x  ->  10  ->  the value in x
&x  ->  1000  -> address of x
p  ->  1000  ->  the address p holds
*p  ->  10  ->  the value at address 1000
&p  ->  2000  ->  the address of the pointer variable itself
*/