#include <stdio.h>
int main()
{
    int i, arr[7] = {0, 5, 3, 8, 0, 2, 0};
    int target = 0;

    for (i = 0; i < 7; i++)
    {
        if (arr[i] == target)
        {
            arr[i] = arr[i + 1];
        }
        else
        if (arr[i] != target)
        {
            arr[i] = arr[i];
        }
        
        
    }
    for (i = 0; i < 7; i++)
    {
        printf("%d ", arr[i]);
    }
    
    return 0;
}