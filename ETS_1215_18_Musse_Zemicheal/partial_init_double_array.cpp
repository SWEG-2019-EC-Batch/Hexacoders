#include <iostream>
using namespace std;

int main() {
    int arr[10] = {10, 20, 30, 40};

    // Read elements 4 through 9 from the user and double each one
    for (int i = 4; i < 10; i++) {
        cout << "Enter value for arr[" << i << "]: ";
        cin >> arr[i];
        arr[i] *= 2;
    }

    // Read and print all 10 elements
    cout << "\nAll elements in the array:\n";
    for (int i = 0; i < 10; i++) {
        cout << "arr[" << i << "] = " << arr[i] << '\n';
    }

    return 0;
}
