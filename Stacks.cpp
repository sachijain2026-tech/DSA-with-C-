#include <iostream>
using namespace std;
// STACK IMPLEMENTATION
// 1.Using Static arrays
class Stack{
    int top=-1;
    int stk[10];
    void push(int x){
        top++;
        stk[top]=x;
        cout<<"Element Inserted.."<<endl;
    }
    int pop(){
        
    }
};