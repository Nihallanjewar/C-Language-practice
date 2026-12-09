#include <stdio.h>
#include<string.h>
int main()
{
    char a[50];
    fgets(a, 50, stdin);
    puts(a);
    printf("Length = %d", strlen(a));
    return 0;
}