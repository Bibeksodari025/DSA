#include <iostream>
#include <cstdlib>
#include <chrono>
#include <ctime>
#define MAX 500000
void max_heapify(int a[], int i, int n)
{
    int l = 2 * i, r = 2 * i + 1, largest = i, temp;
    if (l <= n && a[l] > a[largest])
        largest = l;
    if (r <= n && a[r] > a[largest])
        largest = r;
    if (largest != i)
    {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;
        max_heapify(a, largest, n);
    }
}
void build_max_heap(int a[], int n)
{
    for (int i = n / 2; i >= 1; i--)
        max_heapify(a, i, n);
}

void heap_sort(int a[], int n)
{
    build_max_heap(a, n);
    for (int i = n; i >= 2; i--)
    {
        int temp = a[1];
        a[1] = a[n];
        a[n] = temp;
        n--;
        max_heapify(a, 1, n);
    }
}

void display(int a[], int n)
{
    int i;
    for (i = 1; i <= n; i++)
    {
        std::cout << a[i] << " ";
    }
    std::cout << '\n';
}

int main()
{
    int i, a[MAX], n;
    srand(time(NULL));
    time_t t1, t2;
    double d;
    std::cout << "Enter the number of elements: ";
    std::cin >> n;
    for (i = 0; i < n; i++)
    {
        a[i] = rand() % 100;
    }
    // display(a, n);
    t1 = time(NULL);
    heap_sort(a,n);
    t2 = time(NULL);
    // display(a, n);
    d = difftime(t2, t1);
    std::cout << "Time taken to sort is :" << d <<" seconds" << std::endl;
    return 0;
}
