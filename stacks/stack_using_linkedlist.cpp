#include<iostream>
#include <vector>
#include<list>
using namespace std;

template<class T>
class Node{
public:
    T data;
    Node* next;

    Node(T val){
        data = val;
        next = NULL;
    }
};
//stack using linked list
template<class T>
class stack{
    Node<T>* head;
public:
    //when   new stack will be created the the stack avleu will be null
    stack(){
        head = NULL;
    }
    void push(T val){
        Node<T>* newNode = new Node<T>(val);
        if(head == NULL){
            head  = newNode;
        }else{
            newNode->next  =head;
            head = newNode;
        }
    }
    void pop(){
        
        Node<T>* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }
    T top(){
        return head->data;
    }
    bool isEmpty(){
        return head == NULL;
    }
};

int main(){
    stack<int>s;
    s.push(5);
    s.push(3);
    s.push(1);

    while(!s.isEmpty()){
       cout<< s.top()<<" ";
        s.pop();
    }
    cout<<endl;
    return 0;
}