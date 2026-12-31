/*Write a program that declare and initialize an array named voltage with integer data type.
 The array size is determined by the initialize value provided.
  The program print the elements stored at the even index and odd index on separate line*/

#include <iostream>
using namespace std;

int main() {

    // Declare and initialize the array
    int voltage[] = {14, 13, 30, 25, 43, 18, 28, 33};

    int size = sizeof(voltage) / sizeof(voltage[0]);

    // Print elements at even indices
    cout << "Elements at even indices are: ";
    for (int i = 0; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    cout << endl;

    // Print elements at odd indices
    cout << "Elements at odd indices are: ";
    for (int i = 1; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    cout << endl;

    return 0;
}