#include<iostream>
using namespace std;

int sum(int* a, int*b){
	return *a + *b;
}

int difference(int* a,int* b){
	return *a - *b;
}

int product(int* a, int* b){
	return *a * *b;
}

float division(int *a , int* b){
	return static_cast<float>(*a) / *b;
}

int main(){
	int* a = new int;
	int* b = new int;
	cout<<"Enter integer 1 : ";
	cin>> *a;
	cout<<"Enter integer 2 : ";
	cin>> *b;
	
	cout<<endl<<"Sum of "<<*a<<" and "<<*b<<" : "<<sum(a,b);
	cout<<endl<<"Difference of "<<*a<<" and "<<*b<<" : "<<difference(a,b);
	cout<<endl<<"Product of "<<*a<<" and "<<*b<<" : "<<product(a,b);
	cout<<endl<<"Division of "<<*a<<" and "<<*b<<" : "<<division(a,b);

	delete a;
	delete b;
	return 0;
}

