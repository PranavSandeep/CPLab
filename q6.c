#include <stdio.h>

int main()
{
    int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    printf("Row sum: \n");
    for (int i = 0; i < 3; i++)
    {
        int r = 0;
        for (int j = 0; j < 3; j++)
        {
            r += A[i][j];
        }


        printf("%d ", r);
    }

    printf("\n");





    printf("Column sum: \n");
    for (int i = 0; i < 3; i++)
    {
        int s = 0;
        for (int j = 0; j < 3; j++)
        {
            s += A[j][i];
        }

        printf("%d ", s);
    }

    printf("\n");

}
