#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
class ll{
    Node* head=NULL;
    Node* tail=NULL;
    public:
    void insert_at_brgin(int x){
        Node* temp=new Node(x);
        if(head==NULL){
            head=tail=temp;
        }
        else{
            temp->next=head;
            head=temp;
        }
    }
    void insert_at_end(int x){
        Node* temp=new Node(x);
        if(head==NULL){
            head=tail=temp;
        }
        else{
            tail->next=temp;
            tail=temp;
        }
    }
    void insert_at_idx(int x,int y){
        Node* temp=new Node(x);
        Node* z=head;
        for(int i=1;i<=y;i++){
            z=z->next;
        }
        temp->next=z->next;
        z->next=temp;
    }
    void dlt_at_end(){
        Node* temp=head;
        if(head==NULL) cout<<"list is empty";
        while(temp->next->next!=NULL) temp=temp->next;
        temp->next=NULL;
        tail=temp;
    }
    void dlt_at_begin(){
        if(head==NULL) cout<<"list is empty";
        head=head->next;
    }
    void dlt_at_idx(int x){
        Node* temp=head;
        if(head->next==NULL){
            head=NULL;
            return;
        }
        if(head->next->next==NULL){ 
            head->next=NULL;
            return;
        }
        for(int i=1;i<x;i++){
            temp=temp->next;
        }
        temp->next=temp->next->next;
    }
    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main (){
    ll l;
    l.insert_at_brgin(10);
    l.insert_at_brgin(20);
    l.insert_at_brgin(30);
    l.insert_at_brgin(40);
    l.display();
    l.dlt_at_end();
    l.display();
    l.dlt_at_begin();
    l.display();
    l.dlt_at_idx(2);
    l.display();
}