/*
write a program to declare an integer array of 10 element and initialize its first four elements.
read the value of other elements from the user and multiply by two. then the program print all elements of the array .
*/

#include <iostream>
using namespace std;

int main(){

    const int LENGTH = 10;
    int marks[LENGTH] = {28, 55, 39, 43};

    for(int i = 4; i < LENGTH; i++){
        cout << "Enter element " << i + 1 << ": "<< endl;
        cin >> marks[i];
        marks[i] *= 2;
    }

    cout << "\nElements of the array are:\n";

    for(int i = 0; i < LENGTH; i++){
        cout << marks[i] << endl;
    }

    return 0;
}