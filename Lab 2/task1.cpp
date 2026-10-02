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
            if (head!=nullptr){
                Node* temp = head;
                int count = 1;
                while(temp->next!=nullptr){
                    count+=1;
                    temp = temp->next;
                }
                return count;
            }
            else{
                return 0;
            }
        }

        void display(){
            if(head!=nullptr){
                Node* temp = head;
                while(temp!=nullptr){
                    cout<<temp->data;
                    if(temp->next!=nullptr){
                        cout<<" -> ";
                    }
                    temp=temp->next;
                }
            }
            else{
                cout<<"Linkedlist is empty";
            }
        }
        void insertatbeginning(int value){
            Node* newnode = new Node(value);
            newnode->next = head;
            head = newnode;
            cout<<"Insert "<<value<< " at beginning : ";
            display();
        }
        void insert(int value){
            Node* newnode = new Node(value);
            if(head!=nullptr){
                Node* temp = head;
                while(temp->next != nullptr){
                    temp = temp->next;
                }
                temp->next = newnode;
            }
            else{
                head = newnode;
            }
            cout<<"Insert "<<value<< " at end : ";
            display();
        }

        void insertatposition(int value, int position){
            if(position>0 && position<=count()+1){
                if(position==1){
                    insertatbeginning(value);
                }
                else if(position == count()+1){
                    insert(value);
                }
                else{
                    Node* newnode = new Node(value);
                    Node* temp = head;
                    int i = 1;
                    while(position!= i-1){
                        i+=1;
                        temp = temp->next;
                    }
                    Node* nextnode = temp->next;
                    temp->next = newnode;
                    newnode->next = nextnode;
                    cout<<"Insert "<<value<<" at poistion "<< position<< " : ";
                    display();
                }
            }
            else{
                cout<<"invalid position";
            }
        }
};

int main(){
    LinkedList* list = new LinkedList;
    list->insert(10);
    list->insert(20);
    list->insert(30);
    system("cls");
    cout << "Initial List: ";
    list->display();
    cout << endl;

    list->insertatbeginning(5);
    cout << endl;

    list->insert(40);
    cout << endl;

    list->insertatposition(15, 3);
    cout << endl;

    delete list;
    return 0;
}