#include <iostream>
#include <climits>
using namespace std;

int max(int a, int b) {
    return (a > b) ? a : b;
}

int maxCrossingSum(int a[], int l, int m, int r) {
    int sum = 0, left = INT_MIN, right = INT_MIN;

    for (int i=m; i>=l; i--) {
        sum += a[i];
        if (sum > left) left = sum;
    }

    sum = 0;
    for (int i=m+1; i<=r; i++) {
        sum += a[i];
        if (sum > right) right = sum;
    }

    return left + right;
}

int maxSubArray(int a[], int l, int r) {
    if (l == r) return a[l];

    int m = (l + r) / 2;

    return max(
        max(maxSubArray(a, l, m),
            maxSubArray(a, m + 1, r)),
        maxCrossingSum(a, l, m, r)
    );
}

int main() {
    int a[] = {-2,-5,6,-2,-3,1,5,-6};
    int n = 8;

    cout << "Maximum Subarray Sum = "
         << maxSubArray(a, 0, n - 1);

    return 0;
}
