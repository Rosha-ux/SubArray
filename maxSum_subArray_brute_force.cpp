#include <iostream>
#include <climits>
using namespace std;

int maxSumSubarray(int *arr, int n) {
    int maxSum = INT_MIN;

    for (int i = 0; i < n; i++) {
        int currentSum = 0;

        for (int j = i; j < n; j++) {
            currentSum += arr[j];
            if (currentSum > maxSum)
                maxSum = currentSum;
        }
    }

    return maxSum;
}

int main() {
    int arr[] = {1, 4, 5, -8, 7, -9};
    int n = 6;

    cout << maxSumSubarray(arr, n);
    return 0;
}