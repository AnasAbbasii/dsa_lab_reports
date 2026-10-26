#include<iostream>
using namespace std;
class Node{
public:
    int id;
    int priority;
    int duration;
    Node* next;
    Node(int patientID,int patientPriority,int serviceDuration){
        id=patientID;
        priority=patientPriority;
        duration=serviceDuration;
        next=nullptr;
    }
};
class PatientQueue{
private:
    Node* head;
    Node* tail;
    Node* current;
public:
    PatientQueue(){
        head=nullptr;
        tail=nullptr;
        current=nullptr;
    }
    bool isEmpty(){
        return head==nullptr;
    }
    bool SearchID(int id){
        if(head==nullptr){
            return false;
        }
        Node* temp=head;
        do{
            if(temp->id==id){
                return true;
            }
            temp=temp->next;
        }while(temp!=head);
        return false;
    }
    void RegisterPatient(int id,int priority,int duration){
        if(SearchID(id)){
            cout<<"Patient ID already exists"<<endl;
            return;
        }
        if(duration<0||priority<1||priority>2){
            cout<<"Invalid priority or service duration"<<endl;
            return;
        }
        Node* newnode=new Node(id,priority,duration);
        if(head==nullptr){
            head=tail=current=newnode;
            tail->next=head;
        }
        else if(priority==2){
            newnode->next=current->next;
            current->next=newnode;
            if(current==tail){
                tail=newnode;
            }
            tail->next=head;
        }
        else{
            tail->next=newnode;
            tail=newnode;
            tail->next=head;
        }
        cout<<"Patient registered successfully"<<endl;
    }
    void ServeNext(){
        if(head==nullptr){
            cout<<"Patient queue is empty"<<endl;
            return;
        }
        cout<<"Serving Patient ID: "<<current->id<<endl;
        current=current->next;
        cout<<"Next Patient ID: "<<current->id<<endl;
    }
    void RemovePatient(int id){
        if(head==nullptr){
            cout<<"Patient queue is empty"<<endl;
            return;
        }
        Node* temp=head;
        Node* previous=tail;
        do{
            if(temp->id==id){
                if(head==tail){
                    delete temp;
                    head=tail=current=nullptr;
                    cout<<"Patient removed successfully"<<endl;
                    return;
                }
                Node* nextnode=temp->next;
                if(temp==head){
                    head=head->next;
                    tail->next=head;
                }
                else if(temp==tail){
                    tail=previous;
                    tail->next=head;
                }
                else{
                    previous->next=nextnode;
                }
                if(current==temp){
                    current=nextnode;
                }
                delete temp;
                cout<<"Patient removed successfully"<<endl;
                return;
            }
            previous=temp;
            temp=temp->next;
        }while(temp!=head);
        cout<<"Patient ID not found"<<endl;
    }
    void SearchPatient(int id){
        if(head==nullptr){
            cout<<"Patient queue is empty"<<endl;
            return;
        }
        Node* temp=head;
        int position=1;
        do{
            if(temp->id==id){
                cout<<"Patient ID: "<<temp->id<<endl;
                cout<<"Position: "<<position<<endl;
                cout<<"Priority: "<<(temp->priority==2?"Emergency":"Ordinary")<<endl;
                cout<<"Service Duration: "<<temp->duration<<endl;
                return;
            }
            temp=temp->next;
            position++;
        }while(temp!=head);
        cout<<"Patient ID not found"<<endl;
    }
    void Display(){
        if(head==nullptr){
            cout<<"Patient queue is empty"<<endl;
            return;
        }
        Node* temp=current;
        cout<<"Patients in service order:"<<endl;
        do{
            cout<<"Patient ID: "<<temp->id;
            cout<<", Priority: "<<(temp->priority==2?"Emergency":"Ordinary");
            cout<<", Duration: "<<temp->duration<<endl;
            temp=temp->next;
        }while(temp!=current);
    }
    void CountAndDuration(){
        if(head==nullptr){
            cout<<"Number of waiting patients: 0"<<endl;
            cout<<"Total estimated waiting-service duration: 0"<<endl;
            return;
        }
        int count=0;
        int totalDuration=0;
        Node* temp=head;
        do{
            count++;
            totalDuration+=temp->duration;
            temp=temp->next;
        }while(temp!=head);
        cout<<"Number of waiting patients: "<<count<<endl;
        cout<<"Total estimated waiting-service duration: "<<totalDuration<<endl;
    }
    ~PatientQueue(){
        if(head==nullptr){
            return;
        }
        Node* temp=head->next;
        while(temp!=head){
            Node* nextnode=temp->next;
            delete temp;
            temp=nextnode;
        }
        delete head;
        head=tail=current=nullptr;
    }
};
int main(){
    PatientQueue queue;
    int choice,id,priority,duration;
    do{
        cout<<"\n1. Register Patient"<<endl;
        cout<<"2. Serve Next Patient"<<endl;
        cout<<"3. Remove Patient"<<endl;
        cout<<"4. Search Patient"<<endl;
        cout<<"5. Display Patients"<<endl;
        cout<<"6. Count Patients and Total Duration"<<endl;
        cout<<"7. Exit"<<endl;
        cout<<"Enter choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Enter Patient ID: ";
                cin>>id;
                cout<<"Enter Priority (1=Ordinary, 2=Emergency): ";
                cin>>priority;
                cout<<"Enter Service Duration: ";
                cin>>duration;
                queue.RegisterPatient(id,priority,duration);
                break;
            case 2:
                queue.ServeNext();
                break;
            case 3:
                cout<<"Enter Patient ID to remove: ";
                cin>>id;
                queue.RemovePatient(id);
                break;
            case 4:
                cout<<"Enter Patient ID to search: ";
                cin>>id;
                queue.SearchPatient(id);
                break;
            case 5:
                queue.Display();
                break;
            case 6:
                queue.CountAndDuration();
                break;
            case 7:
                cout<<"Exiting Patient Service System"<<endl;
                break;
            default:
                cout<<"Invalid choice"<<endl;
        }
    }while(choice!=7);
    return 0;
}