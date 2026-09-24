#include<iostream>
#include<string>
using namespace std;
class student{
    private:
        string name;
        int age, marks;
    public:
        student(string name, int age, int marks){
            this->name = name;
            this->age = age;
            this->marks = marks; 
        }
        void display(){
            cout<<endl<<"[STUDENT DETAILS]\n";
            cout<<"> Name : "<<name<<endl;
            cout<<"> Age : "<<age<<endl;
            cout<<"> Marks : "<<marks;
        }
        void passfail(){
            if(marks >= 50){
                cout<<"\n--YOU PASSED--";
            }
            else{
                cout<<"\n--YOU FAILED--";
            }
        }

};

int main(){
    string* name= new string;
    int* age = new int;
    int* marks = new int;
    cout<<"Enter student Details : \n";
    cout<<"> Name : ";
    getline(cin,*name);
    cout<<"> Age : ";
    cin>>*age;
    cout<<"> Marks : ";
    cin>>*marks;
    student* s1 = new student(*name,*age, *marks);
    s1->display();
    s1->passfail();
    delete s1;
    delete name;
    delete age;
    delete marks;

    s1 = nullptr;
    name = nullptr;
    age = nullptr;
    marks = nullptr;
    return 0;
}