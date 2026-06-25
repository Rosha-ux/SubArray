#include <iostream>
using namespace std;

int main(){

    int arr[4] = {1, 7, 10, 8};             // Find the largest value in this array;

    int max = arr[0];
    int n = sizeof(arr) / sizeof(int);

    for(int i = 0; i < n; i++) {
        if ( arr[i] > max){
            max = arr[i];
        }
        
    }
    cout << "arr largest:  "<< max << endl;

    return 0;
}