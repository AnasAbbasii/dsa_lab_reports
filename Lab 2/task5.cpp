#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int value){
            data = value;
            next = nullptr;
        }
};

class LinkedList{
    private:
        Node* head;

    public:
        LinkedList(){
            head = nullptr;
        }

        int count(){
            int count = 0;
            Node* temp = head;
            while(temp != nullptr){
                count++;
                temp = temp->next;
            }
            return count;
        }

        void display(){
            if(head == nullptr){
                cout<<"LinkedList is empty"<<endl;
                return;
            }
            Node* temp = head;
            while(temp != nullptr){
                cout<<temp->data;
                if(temp->next != nullptr){
                    cout<<" -> ";
                }
                temp = temp->next;
            }
            cout<<" -> NULL"<<endl;
        }

        void insertatbeginning(int value){
            Node* newnode = new Node(value);
            newnode->next = head;
            head = newnode;
        }

        void insertatend(int value){
            Node* newnode = new Node(value);
            if(head == nullptr){
                head = newnode;
                return;
            }
            Node* temp = head;
            while(temp->next != nullptr){
                temp = temp->next;
            }
            temp->next = newnode;
        }

        void deletevalue(int value){
            if(head == nullptr){
                cout<<"Delete "<<value<<": List is empty"<<endl;
                return;
            }
            if(head->data == value){
                Node* temp = head;
                head = head->next;
                delete temp;
                cout<<"Delete "<<value<<": Successful"<<endl;
                return;
            }
            Node* temp = head;
            while(temp->next != nullptr){
                if(temp->next->data == value){
                    Node* temp2 = temp->next;
                    temp->next = temp->next->next;
                    delete temp2;
                    cout<<"Delete "<<value<<": Successful"<<endl;
                    return;
                }
                temp = temp->next;
            }
            cout<<"Delete "<<value<<": Not Found"<<endl;
        }

        void traverse(){
            display();
        }

        void search(int value){
            Node* temp = head;
            while(temp != nullptr){
                if(temp->data == value){
                    cout<<"Search "<<value<<": Found"<<endl;
                    return;
                }
                temp = temp->next;
            }
            cout<<"Search "<<value<<": Not Found"<<endl;
        }
};

int main(){
    LinkedList list;
    list.insertatend(101);
    list.insertatend(105);
    list.insertatend(110);
    list.insertatend(115);
    list.insertatend(120);
    cout<<"List: ";
    list.traverse();
    cout<<"Number of students: "<<list.count()<<endl;
    list.search(110);
    list.deletevalue(105);
    cout<<"Updated list: ";
    list.traverse();
    return 0;
}