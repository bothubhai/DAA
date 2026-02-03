#include <iostream>
using namespace std;

int binarySearch(int a[], int l, int r, int x) {
    if (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) return m;
        if (a[m] > x) return binarySearch(a, l, m - 1, x);
        return binarySearch(a, m + 1, r, x);
    }
    return -1;
}

int main() {
    int a[] = {2,5,8,12,16,23,38,56,72,91};
    int n = 10, x = 23;

    int pos = binarySearch(a, 0, n - 1, x);

    if (pos != -1)
        cout << "Element found at index " << pos;
    else
        cout << "Element not found";

    return 0;
}
