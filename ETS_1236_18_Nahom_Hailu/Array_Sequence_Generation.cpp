/*
declare an integer array of 17 elements and initialize the elements using for loop.
given the first element is 1.
the remaining elements are found as previos element + 1 and multiplied by two
*/

#include <iostream>
using namespace std;

int main(){

    const int SIZE = 17;
    int sequence[SIZE];

    sequence[0] = 1;

    for(int i = 1; i < SIZE; i++){
        sequence[i] = (sequence[i-1] + 1) * 2;
    }

    cout << "Elements of the sequence are:" << endl;

    for(int i = 0; i < SIZE; i++){
        cout << sequence[i] << endl;
    }

    return 0;
}