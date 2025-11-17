#include <stdio.h>


int contains(int[], int);

int main()
{
    int arr[10] = {5, 6, 4, 4, 10, 5, 7 , 8, 8, 7};

    int exists[10] = {-1};


    int k = 0;

    for (int i = 0; i < 10; i++)
    {

        int count = 0;
        if (!contains(exists, arr[i]))
        {
            for (int j = 0; j < 10; j++)
            {
                if (arr[i] == arr[j])
                    count++;
            }

            printf("%d occurs %d times\n", arr[i], count);
        }


        exists[k] = arr[i];
        k++;




    }

}

int contains(int arr[], int element)
{
    for (int i = 0; i < 10; i++)
    {
        if (arr[i] == element)
            return 1;
    }

    return 0;
}