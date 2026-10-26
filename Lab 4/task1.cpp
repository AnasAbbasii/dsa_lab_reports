#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
    Node(int value){
        data=value;
        next=nullptr;
    }
};
class MarksList{
private:
    Node* head;
public:
    MarksList(){
        head=nullptr;
    }
    void AddatHead(int value){
        Node* newnode=new Node(value);
        if(head==nullptr){
            head=newnode;
            newnode->next=head;
        }
        else{
            Node* temp=head;
            while(temp->next!=head){
                temp=temp->next;
            }
            newnode->next=head;
            head=newnode;
            temp->next=head;
        }
    }
    void InsertatTail(int value){
        Node* newnode=new Node(value);
        if(head==nullptr){
            head=newnode;
            newnode->next=head;
        }
        else{
            Node* temp=head;
            while(temp->next!=head){
                temp=temp->next;
            }
            temp->next=newnode;
            newnode->next=head;
        }
    }
    void RemovefromHead(){
        if(head==nullptr){
            cout<<"MarksList is empty"<<endl;
            return;
        }
        Node* temp=head;
        if(head->next==head){
            head=nullptr;
            delete temp;
            return;
        }
        Node* last=head;
        while(last->next!=head){
            last=last->next;
        }
        head=head->next;
        last->next=head;
        delete temp;
    }
    void RemovefromTail(){
        if(head==nullptr){
            cout<<"MarksList is empty"<<endl;
            return;
        }
        if(head->next==head){
            delete head;
            head=nullptr;
            return;
        }
        Node* temp=head;
        while(temp->next->next!=head){
            temp=temp->next;
        }
        delete temp->next;
        temp->next=head;
    }
    void Display(){
        if(head==nullptr){
            cout<<"MarksList is empty"<<endl;
            return;
        }
        Node* temp=head;
        cout<<"Marks in Circular Linked List:"<<endl;
        do{
            cout<<temp->data;
            temp=temp->next;
            if(temp!=head){
                cout<<" -> ";
            }
        }while(temp!=head);
        cout<<" -> (back to head)"<<endl;
    }
    ~MarksList(){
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
        head=nullptr;
    }
};
int main(){
    MarksList list;
    int marks[5]={85,90,76,88,95};
    int sum=0;
    for(int i=0;i<5;i++){
        list.InsertatTail(marks[i]);
        sum+=marks[i];
    }
    list.Display();
    double average=static_cast<double>(sum)/5;
    cout<<"Average Marks = "<<average<<endl;
    return 0;
}