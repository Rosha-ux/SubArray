#include <iostream>
using namespace std;

void subArray( int *arr, int n) {
    for(int i = 0; i < n; i++) {
        for( int j = i; j < n; j++){
            for (int k = i; k <= j; k++){
                cout << arr[k] << ",";
            }
            cout << endl;
        }
    }
    
}


int main(){
    int arr[4] = {1, 2, 3, 4};
    int n = 4;
    subArray(arr, n);

    return 0;
}