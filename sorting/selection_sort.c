
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
#define MAX 200000
void selection_sort(int arr[], int n)
{
    int i, j, least;
    int index;

    for (i = 0; i < n - 1; i++)
    {
        least = arr[i];
        index = i;
        for (j = i + 1; j < n; j++)
        {
            if (least > arr[i])
            {
                least = arr[i];
            }
        }
        if (index != i)
        {
            arr[index] = arr[i];
            arr[i] = least;
        }
    }
}

void display(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}
int main()
{
    int i, a[MAX], n;
    srand(time(NULL));
    time_t t1, t2;
    double d;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        a[i] = rand() % 10000;
    }
    display(a, n);
    t1 = time(NULL);
    selection_sort(a, n);
    t2 = time(NULL);
    display(a, n);
    d = difftime(t2, t1);
    printf("Time taken to sort is : %f seconds\n", d);
    return 0;
}
