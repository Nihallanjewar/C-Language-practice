#include<stdio.h>
#include<string.h>
int main()
{
    char a[50];
    char b[50];
    
    printf("Enter first string: ");
    fgets(a, 50, stdin);
    puts(a);

    printf("Enter second string: ");
    fgets(b, 50, stdin);
    puts(b);

    printf("%s", strcat(a,b));
    return 0;
}