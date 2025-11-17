#include <stdio.h>

int main()
{
    int arr[4] = {7, 6, 2, 1};
    int arr2[4] = {8, 5, 4, 3};

    int ans[8];

    int i = 0, j = 0, k = 0;
    while (i < 4 && j < 4)
    {
        if(arr[i] > arr2[j])
        {
            ans[k] = arr[i];
            i++;
            k++;
        }

        else
        {
            ans[k] = arr2[j];
            j++;
            k++;
        }
    }

    while(i < 4)
    {
        ans[k] = arr[i];
        i++;
        k++;
    }

    while(j < 4)
    {
        ans[k] = arr2[j];
        j++;
        k++;
    }

    for(int i = 0; i < 8; i++)
    {
        printf("%d ", ans[i]);
    }
}