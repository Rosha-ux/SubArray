#include <iostream>
using namespace std;

int binarySearch(int *arr, int n, int target) {
    int left = 0;
    int right = n - 1;

    while(left <= right) {
        int mid = left + (right - left) / 2;

        if(arr[mid] == target){
            return mid;
        } else if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}
    


int main(){
    int arr[]  = {2, 4, 5, 7, 9, 10, 12, 15};
    int n      = sizeof(arr) / sizeof(int);
    int target = 12;

    int result =  binarySearch( arr, n, target);

    if ( result != 1 ) {
        cout << "found at index: " << result << endl;
    } else {
        cout << "Index not found" << result << endl;
    }


    return 0;
}