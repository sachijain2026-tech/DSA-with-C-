#include <iostream>
using namespace std;
//.......................................STACK IMPLEMENTATION...................................................
/*
// 1.Using Static arrays
class Stack{
    public:
    int top = -1;
    int stk[10];
    void push(int x)
    {
        if (top == 9){
            cout<<"Overflow"<<endl;
            return;
        }
        top++;
        stk[top] = x;
        cout << "Element Inserted.." << endl;
    }
    void pop()
    {
        if(top==-1){
            cout<<"Stack UnderFlow.."<<endl;
            return;
        }
        cout<<stk[top]<<endl;
        top--;
        return;
    }
    void size(){
        cout<<top+1<<endl;
        return;
    }
    void peek(){
        if(top==-1){
            cout<<"Stack is empty"<<endl;
            return;
        }
        cout<< stk[top]<<endl;
    }
};
int main(){
    Stack s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    s1.peek();
}
    */

// 2.Using Linked List
class Node
{
public:
    int data;
    Node *next;
    Node(int val){
        this->data = val;
        this->next = NULL;
    }
};
class Stack{
    public:
    Node* top=NULL;
    int capacity=0;
    void push(int x){
        if(top==NULL){
            Node* temp=new Node(x);
            top=temp;
            capacity+=1;
            cout<<"Element Inserted!"<<endl;
            return;
        }
        Node* temp=new Node(x);
        temp->next=top;
        top=temp;
        capacity+=1;
        cout<<"Element Inserted!"<<endl;
        return;
    }
    void pop(){
        if(top==NULL){
            cout<<"Stack is empty"<<endl;
            return;
        }
        Node*temp=top;
        top=top->next;
        capacity-=1;
        delete temp;
        cout<<"Element deleted"<<endl;
        return;
    }
    void size(){
        cout<<capacity<<endl;
    }
    void peek(){
        if(top==NULL){
            cout<<"Stack is empty"<<endl;
            return;
        }
        cout<<top->data<<endl;
    }

};
int main(){
    Stack s1;
    s1.pop();
    s1.push(1);
    s1.push(2);
    s1.peek();
    s1.pop();
    s1.peek();
    s1.pop();
    s1.peek();

}