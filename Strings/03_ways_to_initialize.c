#include<stdio.h>
int main()
{
    char s1[5] = "Code";
    char s2[] = "Code";
    char s3[] = {'C', 'o', 'd', 'e', '\0'};

    printf("%s\n", s1);
    printf("%s\n", s2);
    printf("%s", s3);

    return 0;
}