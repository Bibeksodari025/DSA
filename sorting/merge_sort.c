#include <stdio.h>

void Merge(int a[], int l, int m, int r){
    int i = l;
    int j = m + 1;
    int k = 0;

    int b[r-l+1];

    while(i <= m && j <= r){
        if(a[i] < a[j]){
            b[k++] = a[i++];
        } else {
            b[k++] = a[j++];
        }
    }

    while(i <= m) b[k++] = a[i++];
    while(j <= r) b[k++] = a[j++];

    for(i = l, k = 0; i <= r; i++, k++) a[i] = b[k];
}

void MergeSort(int a[], int l, int r){
    if(l < r){
        int mid = (l + r) / 2;
        MergeSort(a, l, mid);
        MergeSort(a, mid+1, r);
        Merge(a, l, mid, r);
    }
}

void display(int a[], int size){
    for(int i=0; i<size; i++) printf("%d\t", a[i]);
    printf("\n");
}

int main(){
    int a[] = {4, 3, 7, 1, 5, 8, 2, 6, 10, 9};
    int size = sizeof(a)/sizeof(a[0]);

    printf("Original array:\n");
    display(a, size);

    MergeSort(a, 0, size-1);

    printf("Sorted array:\n");
    display(a, size);

    return 0;
}
