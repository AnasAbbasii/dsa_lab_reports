#include<iostream>
using namespace std;

int sum(int* array, int size){
    int sum = 0;
    for (int i=0; i< size; i++){
        sum+=array[i];
    }
    return sum;
}

float average (int* array, int size){
    return float(sum(array,size)) / size;
}

int main(){
    int size;
    cout<<"Enter size of array : ";
    cin>>size;
    int* array = new int[size];

    cout<<"Enter values in array : \n";
    for(int i=0; i<size; i++){
        cout<<"Integer "<<i+1<< " : ";
        cin>>array[i];
    }
    cout<<endl;
    cout<<"Array : ";
    for(int i=0;i<size; i++){
        cout<<array[i]<<" ";
    }
    
    cout<<endl<<"Sum : "<<sum(array, size);
    cout<<endl<<"Average : "<<average(array,size);
    delete[] array;
    array = nullptr;
    return 0;

}