/*
Write a program that declare and initialize an array named voltage.
the array size is determined by the initialize value provided. 
the program print the elements stored at the even index and odd index separate line.
*/

#include <iostream>
using namespace std;

int main(){

    int voltages[] = {23, 43, 56, 19, 22, 33, 77, 28, 12, 82};

    int size = sizeof(voltages) / sizeof(voltages[0]);

    cout << "Even index values are:" << endl;
    for(int i = 0; i < size; i += 2){
        cout << voltages[i] << endl;
    }

    cout << "\nOdd index values are:" << endl;
    for(int i = 1; i < size; i += 2){
        cout << voltages[i] << endl;
    }

    return 0;
}

