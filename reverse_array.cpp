#include <iostream>
using namespace std;

int main() {                               // With Extra Space
    int original[] = {1, 2, 3, 4, 5};
    int n = sizeof(original) / sizeof(int);   // n = 5

    int reversed[5];  

    for (int i = 0; i < n; i++) {
        reversed[n - 1 - i] = original[i];  
    }

    for (int i = 0; i < n; i++) {
        cout << reversed[i] << ",";
    }


    return 0;
}