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

        void deletefrombeginning(){
			if(head!=nullptr){
				Node* temp = head;
				head = temp->next;
				delete temp;
                cout<<"Delete first: ";
                display();
                cout<<endl;
			}
			else{
				cout<<"Linked List is empty, nothing to delete";
			}
		}

		void deletefromend(){
			if (head!=nullptr){
				Node* tail= head;
				if(head->next == nullptr){
					delete head;
					head = nullptr;
                    cout<<"Delete last: ";
                    display();
                    cout<<endl;
					return;
				}
				while(tail->next->next != nullptr){
					tail = tail->next;
				}
				delete tail->next;
				tail->next = nullptr;
                cout<<"Delete last: ";
                display();
                cout<<endl;
			}
			else{
				cout<<"Linked List is empty, nothing to delete";
			}
		}

		void deletefromposition(int i){
			if(head!=nullptr){
			if(i==1){
				Node* temp = head;
				head = temp->next;
				delete temp;
                cout<<"Delete position "<<i<<": ";
                display();
                cout<<endl;
                return;
			}
			else if(i>0 && i<=count()){
					int pos =1;
					Node* temp = head;
					while(pos!=i-1){
						temp= temp->next;
						pos+=1;
					}
					Node* temp2 = temp->next->next;
					delete temp->next;
					temp->next = temp2;
                    cout<<"Delete position "<<i<<": ";
                    display();
                    cout<<endl;
				}
			else{
				cout<<"Invalid position. The linked list only contain "<<count()<<" nodes.";
			}
		}
		else{
			cout<<"No node in Linked list";
			}
		}

		void deletevalue(int value){
			if(head!=nullptr){
				Node* temp = head;
				int pos = 1;
				while(temp!=nullptr){
					if(temp->data == value){
						if(pos==1){
							deletefrombeginning();
							return;
						}
						else if(pos==count()){
							deletefromend();
							return;
						}
						else{
						deletefromposition(pos);
						return;
						}
					}
					pos+=1;
					temp= temp->next;
				}
				cout<<"Value not found";
			}
			else{
				cout<<"Linked list is empty";
			}
		}
};

int main(){

    LinkedList* list = new LinkedList;
    list->insert(10);
    list->insert(20);
    list->insert(30);
    list->insert(40);
    list->insert(50);

    cout<<"List: ";
    list->display();
    cout<<endl;

    list->deletefrombeginning();

    list->deletefromend();

    list->deletevalue(30);

    list->deletefromposition(2);

    delete list;
    return 0;
}