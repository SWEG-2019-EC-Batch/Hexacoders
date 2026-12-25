/* Write a program to declare an integer array and initialize an array of 10 elements and initialize its first 4 elements.
Read the value of other elements from the user and multiply them by 2. Then the program prints all elements of the array*/
#include <iostream>
using namespace std;
int main()
{
    const int SIZE = 10;
    int numbers[SIZE] = {1, 2, 3, 4}; // initialize first 4 elements
    for (int i = 4; i < SIZE; i++)
    {
        cout << "Enter value for element " << i + 1 << ": ";
        cin >> numbers[i];
        numbers[i] *= 2; // multiply by 2
    }
    cout << "All elements of the array are:" << endl;
    for (int i = 0; i < SIZE; i++)
    {
        cout << "Element " << i + 1 << ": " << numbers[i] << endl;
    }
    return 0;
}