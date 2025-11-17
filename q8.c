#include <stdio.h>

int main()
{
    int I[3][3] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}};

    int det = 0;
    int cf = 1;
    for (int i = 0; i < 3; i++)
    {

        det += (I[1][(i + 1)%4]* I[2][(i + 2)%4] - I[1][(i + 2)%4] * I[2][(i + 1)%4]);
    }

    printf("%d\n", det);
}