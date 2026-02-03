#include <iostream>
using namespace std;

void merge(int a[], int l, int m, int r) {
    int i=l, j=m+1, k=l;
    int b[20];

    while (i<=m && j<=r) {
        if (a[i] < a[j]) b[k++] = a[i++];
        else b[k++] = a[j++];
    }

    while (i<=m) b[k++] = a[i++];
    while (j<=r) b[k++] = a[j++];

    for (i=l; i<=r; i++)
        a[i] = b[i];
}

void mergeSort(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

int main() {
    int a1[] = {12,11,13,5,6,7};
    int n1 = 6;

    mergeSort(a1, 0, n1 - 1);

    cout << "Sorted array: ";
    for (int i=0;i<n1;i++)
        cout << a1[i] << " ";

    return 0;
}
