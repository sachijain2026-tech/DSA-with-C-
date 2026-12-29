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
class Stack{
    int data;
    Stack *next;
    
};