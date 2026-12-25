#include <iostream>
using namespace std;

int main() {

    // Declare and initialize the array
    int voltage[] = {10, 20, 30, 40, 50, 60, 70, 80};

    int size = sizeof(voltage) / sizeof(voltage[0]);

    // Print elements at even indices
    cout << "Elements at even indices: ";
    for (int i = 0; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    cout << endl;

    // Print elements at odd indices
    cout << "Elements at odd indices: ";
    for (int i = 1; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    cout << endl;

    return 0;
}