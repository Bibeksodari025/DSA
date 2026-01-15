#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define MAX 200000
void shellSort(int [],int);
void display(int [], int);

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
    shellSort(a,n);
    t2 = time(NULL);
    display(a,n);
    d = difftime(t2, t1);
    printf("Time taken to sort is : %f seconds\n", d);
    return 0;
}
void shellSort(int arr[], int n) {
    int gap, i, j, temp;
    for (gap = n / 2; gap > 0; gap /= 2) {
        for (j = gap; j < n; j++) {
            for(i = j - gap; i>=0 ; i = i-gap)
            {
                if(arr[i+gap] > arr[i])
                break;
                else
                {
                    temp = arr[i + gap];
                    arr[i + gap] = arr[i];
                    arr[i] = temp;
                }
            }
        }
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