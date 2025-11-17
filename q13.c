#include <stdio.h>

void rot(int[]);

int main()
{
    int arr[5] = {3, 5, 1, 2, 7};

    int t;
    scanf("%d", &t);

    int cycles = t%5; //Not compulsory, but makes it simpler for higher number of t

    for (int i = 0; i < cycles; i++)
    {
        rot(arr);
    }

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;

}

void rot(int arr[])
{
    for (int i = 4; i > 0; i--)
    {
        int temp = arr[i];
        arr[i] = arr[i-1];
        arr[i-1] = temp;
    }
}