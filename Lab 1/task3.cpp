#include<iostream>
using namespace std;

int main(){
    int size;
    cout<<"Enter size of array : ";
    cin>>size;
    int* array = new int[size];
    cout<<"Array (squares) : ";
    for (int i=0; i<size; i++){
        array[i] = (i*i);
        cout<<array[i]<<" ";
    }
    delete[] array;
    array = nullptr;
    return 0;
}