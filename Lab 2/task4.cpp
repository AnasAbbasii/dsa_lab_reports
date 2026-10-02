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

            if(head == nullptr){
                head = newnode;
            }
            else{
                Node* temp = head;

                while(temp->next != nullptr){
                    temp = temp->next;
                }

                temp->next = newnode;
            }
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

        int count(){
            int count = 0;
            Node* temp = head;

            while(temp != nullptr){
                count++;
                temp = temp->next;
            }

            return count;
        }
};

int main(){

    LinkedList* list = new LinkedList;

    list->insert(15);
    list->insert(25);
    list->insert(35);
    list->insert(45);
    list->traverse();
    cout<<endl;
    cout<<"Total number of nodes = "<<list->count()<<endl;

    delete list;
    return 0;
}