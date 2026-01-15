#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
#define MAX 500000
int partition(int arr[],int l,int r)
{
    int x = l,y = r, pivot = arr[l],temp;
    while(x<y)
    {
        while(arr[x]<=pivot && x<=r)
           x++;
        while(arr[y]>pivot && y>=l)
           y--;
        if(x<y)
        {
            temp = arr[x];
            arr[x] = arr[y];
            arr[y] = temp;
        }
    }
   arr[l] = arr[y];
   arr[y] = pivot;
   return y;
}
void quick_sort(int arr[], int l,int r)
{
    if(l<r)
    {
        int p = partition(arr, l, r);
        quick_sort(arr, l, p - 1);
        quick_sort(arr, p + 1, r);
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
    // display(a, n);
    t1 = time(NULL);
    quick_sort(a, 0, n - 1);
    t2 = time(NULL);
    // display(a, n);
    d = difftime(t2, t1);
    printf("Time taken to sort is : %f seconds\n", d);
    return 0;
}
