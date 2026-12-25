#include <iostream>
using namespace std;

int main() {


    int numbers[10] = {2, 4, 6, 8};

 
    for (int i = 4; i < 10; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> numbers[i];

        numbers[i] = numbers[i] * 2;
    }

    
    cout << "\nAll elements of the array are:\n";

    for (int i = 0; i < 10; i++) {
        cout << numbers[i] << " ";
    }

    cout << endl;

    return 0;
}