#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 200000

void radixSort(int arr[], int n);
void display(int arr[], int n);
void countSort(int arr[], int n, int pos);
int getMax(int arr[], int n);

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
    radixSort(a,n);
    t2 = time(NULL);
    display(a,n);
    d = difftime(t2, t1);
    printf("Time taken to sort is : %f seconds\n", d);
    return 0;
}
int getMax(int arr[], int n)
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];
    return max;
}

void radixSort(int arr[], int n)
{
    int max = getMax(arr, n);
    for (int pos = 1; max / pos > 0; pos *= 10) {
        countSort(arr, n, pos);
    }
}

void countSort(int arr[],int n,int pos)
{
    int count[10] = {0};
    int output[MAX];

    for (int i = 0; i < n; i++) {
        count[(arr[i] / pos) % 10]++;
    }
    
    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

    for (int i = n - 1; i >= 0; i--) {
        int digit = (arr[i] / pos) % 10;
        output[--count[digit]] = arr[i];
    }
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

void display(int arr[], int n)
{
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
