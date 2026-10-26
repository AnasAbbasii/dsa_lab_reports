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
class MusicPlaylist{
private:
    Node* head;
    Node* tail;
    Node* current;
public:
    MusicPlaylist(){
        head=nullptr;
        tail=nullptr;
        current=nullptr;
    }
    void AddSong(int id){
        Node* newnode=new Node(id);
        if(head==nullptr){
            head=tail=current=newnode;
            tail->next=head;
        }
        else{
            tail->next=newnode;
            tail=newnode;
            tail->next=head;
        }
        cout<<"Song added successfully"<<endl;
    }
    void PlayNext(){
        if(current==nullptr){
            cout<<"Playlist is empty"<<endl;
            return;
        }
        current=current->next;
        cout<<"Now playing Song ID: "<<current->data<<endl;
    }
    void Display(){
        if(head==nullptr){
            cout<<"Playlist is empty"<<endl;
            return;
        }
        Node* temp=current;
        cout<<"Playlist starting from current song:"<<endl;
        do{
            cout<<temp->data;
            temp=temp->next;
            if(temp!=current){
                cout<<" -> ";
            }
        }while(temp!=current);
        cout<<" -> (back to current song)"<<endl;
    }
    void RemoveCurrentSong(){
        if(current==nullptr){
            cout<<"Playlist is empty"<<endl;
            return;
        }
        Node* temp=current;
        if(head==tail){
            delete temp;
            head=tail=current=nullptr;
            cout<<"Song removed successfully"<<endl;
            return;
        }
        Node* previous=tail;
        while(previous->next!=current){
            previous=previous->next;
        }
        Node* nextsong=current->next;
        if(current==head){
            head=current->next;
        }
        if(current==tail){
            tail=previous;
        }
        previous->next=nextsong;
        current=nextsong;
        tail->next=head;
        delete temp;
        cout<<"Song removed successfully"<<endl;
        cout<<"Next Song ID: "<<current->data<<endl;
    }
    ~MusicPlaylist(){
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
    MusicPlaylist playlist;
    int choice,id;
    do{
        cout<<"\n1. Add Song"<<endl;
        cout<<"2. Play Next Song"<<endl;
        cout<<"3. Display Playlist"<<endl;
        cout<<"4. Remove Current Song"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Enter Song ID: ";
                cin>>id;
                playlist.AddSong(id);
                break;
            case 2:
                playlist.PlayNext();
                break;
            case 3:
                playlist.Display();
                break;
            case 4:
                playlist.RemoveCurrentSong();
                break;
            case 5:
                cout<<"Exiting Music Player"<<endl;
                break;
            default:
                cout<<"Invalid choice"<<endl;
        }
    }while(choice!=5);
    return 0;
}