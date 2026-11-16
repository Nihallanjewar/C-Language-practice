#include <stdio.h>
int main()
{
    int arr[6] = {14, 7, 25, 3, 18, 10};
    int largest, second_largest, i;

    if (arr[0] > arr[1])
    {
        largest = arr[0];
        second_largest = arr[1];
    }
    else
    {
        largest = arr[1];
        second_largest = arr[0];
    }

    for (i = 2; i < 6; i++)
    {
        if (arr[i] >= largest)
        {
            second_largest = largest;
            largest = arr[i];
        }
        else if (arr[i] > second_largest && arr[i] < largest)
        {
            second_largest = arr[i];
        }
    }

    printf("Second Largest Element is %d", second_largest);
    return 0;
}