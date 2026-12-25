/*Declare an integer array of 17 elements and initialize the elements using for loop
given the first element is one. The remaining elements are found as previous element plus 1 and multiplied by 2*/
#include <iostream>
using namespace std;

int main()
{
    const int SIZE = 17;
    int numbers[17];
    numbers[0] = 1;
    for (int i = 1; i < SIZE; i++)
    {
        numbers[i] = (numbers[i - 1] + 1) * 2;
    }
    cout << "Elements of the array are: " << endl;
    for (int i = 0; i < SIZE; i++)
    {
        cout << "Element " << i + 1 << ": " << numbers[i] << endl;
    }
    return 0;
}