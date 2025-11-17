#include <stdio.h>

int main()
{
    int arr[9] = {7, 4, 2, 4, 2, 3, 6, 8, 5};

    int exists[9];
    int j = 0;

    int duplicate = 0;

    for (int i = 0; i < 9; i++)
    {
        for (int k = i; k < 9; k++)
        {
            if (arr[i] == arr[k] && i != k)
            {
                duplicate++;
            }
        }
    }

    printf("There are %d duplicates in the array.", duplicate);
}