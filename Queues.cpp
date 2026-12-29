#include <iostream>
using namespace std;
//-------------------QUEUE IMPLEMENTATION------------------------
/* // 1.Using Static Arrays
class Queue{
public:
    int start = -1, end = -1, currentSize = 0, size = 10;
    int que[10]; // push,pop,top,size;
    void push(int x){
        if (currentSize == size){
            cout << "Overflow" << endl;
            return;
        }
        else if (currentSize == 0){
            start++, end++;
            que[end] = x;
            currentSize++;
        }
        else{
            end = (end + 1) % size;
            que[end] = x;
            currentSize += 1;
        }
    }
    void pop(){
        if (currentSize == 0){
            cout << "Empty"<<endl;
            return;
        }
        int elt = que[start];
        if (currentSize == 1){
            start = end = -1;
        }
        else{
            start = (start + 1) % size;
            currentSize--;
            cout<<elt<<endl;
            return;
        }
    }
    void top(){
        if(currentSize==0){
            cout<<"Empty Queue"<<endl;
            return;
        }
        cout<<que[start]<<endl;
        return;
    }
    void Size(){
        cout<<currentSize<<endl;
        return;
    }
};
int main(){
    Queue q1;
    q1.pop();
    q1.top();
    q1.Size();
    q1.push(3);
    q1.top();
    q1.push(2);
    q1.top();
    q1.pop();
    q1.top();
} */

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
class Queue
{
public:
    Node *start = NULL;
    Node *end = NULL;
    int capacity = 0;
    void push(int x)
    {
        if (capacity == 0){
            Node *temp = new Node(x);
            start = temp;
            end = temp;
            cout << "Element Inserted" << endl;
            capacity+=1;
            return;
        }
        Node *temp = new Node(x);
        end->next = temp;
        end = temp;
        cout << "Element Inserted" << endl;
        capacity+=1;
        return;
    }
    void pop()
    {
        if (capacity == 0){
            cout << "Queue is empty" << endl;
            return;
        }
        Node *temp = start;
        start = start->next;
        delete temp;
        cout << "Element Deleted" << endl;
        capacity-=1;
        return;
    }
    void peek()
    {
        if (capacity == 0){
            cout << "Queue is empty" << endl;
            return;
        }
        cout<<start->data<<endl;
        return;
    }
    void size(){
        cout<<"Size of Queue is:"<<capacity<<endl;
        return;
    }
};
int main(){
    Queue q1;
    q1.size();
    q1.pop();
    q1.push(1);
    q1.push(2);
    q1.push(3);
    q1.peek();
    q1.pop();
    q1.peek();
}