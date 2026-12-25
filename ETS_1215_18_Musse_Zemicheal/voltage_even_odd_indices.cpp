//Write a program that declare and initialize an array named voltage with integer data type. The array size is determined by the initialize value provided. The program print the elements stored at the even index and odd index on separate line
#include <iostream>
using namespace std;

int main() {
  int n;
  cout<<"Enter the number of voltage values: ";
  cin>>n;
  int volt[n];
   for(int i=0; i<n; i++){
    cout<<"Enter the voltage value for volt["<<i<<"]: ";
    cin>>volt[i];
    }

    cout<<"Elements at even indices: ";
    for(int i=0; i<n; i+=2){
        cout<<volt[i]<<" ";
    }
    cout<<endl;
    cout<<"Elements at odd indices: ";
    for(int i=1; i<n; i+=2){
        cout<<volt[i]<<" ";
    }
    cout<<endl;
    return 0;
}
