#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;

void tampil(){
    Node* temp = head;
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void insertFirst(int data){
    Node* baru = new Node();
    baru->data = data;
    baru->prev = NULL;
    baru->next = head;

    if(head != NULL)
        head->prev = baru;

    head = baru;
}

void insertLast(int data){
    Node* baru = new Node();
    Node* temp = head;

    baru->data = data;
    baru->next = NULL;

    if(head == NULL){
        baru->prev = NULL;
        head = baru;
        return;
    }

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = baru;
    baru->prev = temp;
}

void deleteFirst(){
    Node* temp = head;
    head = head->next;

    if(head != NULL)
        head->prev = NULL;

    delete temp;
}

void deleteLast(){
    Node* temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    temp->prev->next = NULL;
    delete temp;
}

int main(){

    insertFirst(10);
    insertLast(20);
    insertLast(30);

    cout<<"Data setelah insert:"<<endl;
    tampil();

    deleteFirst();

    cout<<"Setelah delete first:"<<endl;
    tampil();

    deleteLast();

    cout<<"Setelah delete last:"<<endl;
    tampil();

}