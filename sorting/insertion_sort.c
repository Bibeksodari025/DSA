#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<time.h>
#define MAX 200000
void insertion_sort(int arr[], int n)
{
    int i, j, key;
    for (i = 1; i < n; i++)
    {
        key = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void display(int a[],int n)
{
    int i;
    for (i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
}
int main()
{
    int i,a[MAX],n;
    srand(time(NULL));
    time_t t1,t2;
    double d;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
       a[i]=rand()%1000;
    }
    display(a,n);
    t1 = time(NULL);
    insertion_sort(a,n);
    t2 = time(NULL);
    display(a,n);
    d = difftime(t2, t1);
    printf("Time taken to sort is : %f seconds\n", d);
    return 0;
}
