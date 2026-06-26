#include <iostream>
#include <algorithm>
using namespace std;

int kadane(int *arr, int n){
    int currentsum = arr[0];
    int maxSum = arr[0];

    for(int i = 1; i < n; i++){
        currentsum = max(arr[i], currentsum + arr[i]);
        maxSum = max(maxSum, currentsum);
    }
    return maxSum;

}


int main() {

    int arr[] = {1, 5, 7, -8, 77, -9, 3};
    int n = 7;
    cout << kadane(arr, n);

    return 0;
}