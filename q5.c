#include <stdio.h>

int main()
{
    int arr[5] = {2, 1, 3, 7, 8};

    int odd[5];
    int even[5];

    int oc = 0, ec = 0;

    for (int i = 0; i < 5; i++)
    {
        if (arr[i] % 2 == 0)
        {
            odd[oc] = arr[i];
            oc++;
        }
        else
        {
            even[ec] = arr[i];
            ec++;
        }
    }

    for (int i = 0; i < oc; i++)
    {
        printf("%d ", odd[i]);
    }
    printf("\n");

    for (int i = 0; i < ec; i++)
    {
        printf("%d ", even[i]);
    }
    printf("\n");

    return 0;
}