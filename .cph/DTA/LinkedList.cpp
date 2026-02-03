#include <bits/stdc++.h>
using namespace std;



struct Node{
    Node* next;
    int val;
    Node(Node* no, int vl){
        next = no;
        val = vl;
    }
    Node(int vl){
        next = nullptr; 
        val  = vl;
    }
};
class NodeList{
    Node* head;
    //Node* tail;

    public:
    NodeList(){
        head = nullptr;
    }
    void add_to_front(int val){
        Node* nuevo = new Node(val);
        if(head == nullptr){
            head = nuevo;
            return;
        }
        nuevo->next = head;
        head = nuevo;
    }

    void add_to_last(int val){
        Node* nuevo = new Node(val);
        if (head == nullptr)
        {
            head = nuevo;
            return;
        }
        Node* hold = head;

        while(hold != nullptr){
            hold = hold->next;
        }
        hold->next = nuevo;
        nuevo->next = nullptr;
    }


    void show(){
        Node* hold = head;
        while(hold != nullptr){
            cout << hold->val << "->"; 
            hold = hold->next;
        }
    }
};



int main(){
       NodeList* nl = new NodeList();
       nl->add_to_last(10);
       nl->add_to_last(20);
       nl->add_to_last(30);
       nl->add_to_last(40);
       nl->add_to_last(50);
       nl->add_to_last(60);
        nl->show();



    return 1;
}