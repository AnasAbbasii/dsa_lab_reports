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
        void insert(int value){
            Node* newnode = new Node(value);
            newnode->next = head;
            head = newnode;
        }
        void traverse(){
            if(head!=nullptr){
                Node *temp = head;
                cout<<"List : ";
                while(temp!=nullptr){
                    cout<<temp->data;
                    if(temp->next!=nullptr){
                        cout<<" ->";
                    }
                    temp = temp->next;
                }
            }
            else{
                cout<<"LinkedList is empty";
            }
        }
};

int main(){

    LinkedList* list = new LinkedList;

    list->insert(50);
    list->insert(40);
    list->insert(30);
    list->insert(20);
    list->insert(10);

    list->traverse();

    delete list;
    return 0;
}