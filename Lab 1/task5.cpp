#include<iostream> 
#include<string>
using namespace std;

class employee{
    private:
        string name;
        int age, salary;
    public:
        employee(string name, int age, int salary){
            this->name = name;
            this-> age = age;
            this-> salary = salary;
        }
        void display(){
            cout<<"\n[EMPLOYEE DETAILS]\n";
            cout<<"> Name : "<<name<<endl;
            cout<<"> Age : "<<age<<endl;
            float totalsalary = salary + (salary/10);
            cout<<"> Total Salary (10% bonus) : "<<totalsalary;

        }
};

int main(){
    string* name = new string;
    int* age = new int;
    int* salary = new int;
    cout<<"Enter Employee details : \n";
    cout<<"> Name : ";
    getline(cin, *name);
    cout<<"> Age : ";
    cin>>*age;
    cout<<"> Salary : ";
    cin>>*salary;
    employee* emp = new employee(*name, *age, *salary);
    emp->display();

    delete emp;
    delete name;
    delete age;
    delete salary;
    emp = nullptr;
    name = nullptr;
    age = nullptr;
    salary = nullptr;

    return 0;
}