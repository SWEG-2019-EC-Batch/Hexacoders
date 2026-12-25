/*Write a program that declare and initialize an array named voltage. The array size is determined by
the initialized value provided. The program prints the elements stored at the even index and odd on separate line*/
#include <iostream>
using namespace std;

int main()
{

    int voltage[] = {110, 220, 330, 440, 550, 660, 770}; // initialize array
    int size = sizeof(voltage) / sizeof(voltage[0]);
    // or int size = size of voltage / 4(because integer is 4 bytes)   // determine size of array by dividing total with size of one element

    cout << "Elements at even index: ";
    for (int i = 0; i < size; i += 2)
    {
        cout << voltage[i] << " "; // print elements at even index
    }
    cout << endl;

    cout << "Elements at odd index: ";
    for (int i = 1; i < size; i += 2)
    {
        cout << voltage[i] << " "; // print elements at odd index
    }
    cout << endl;
    return 0;
}