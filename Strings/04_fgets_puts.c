#include <stdio.h>
int main()
{
    char a[20];
    fgets(a, 15, stdin);
    puts(a);
    return 0;
}