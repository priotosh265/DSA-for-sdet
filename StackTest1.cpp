#include<iostream>
using namespace std;

#define MAX 100

class stack{

    int* arr;
    int top;

    public: 
        // constructor to initialize the size of
    stack(){
        arr = new int[MAX];
        top = -1;
    }

    void push(int x){
        if (top==MAX-1)
        {
            cout<<"Stack is OverFlow";
            return;
        }
        top++;
        arr[top]=x;
    }

    void pop(){
        if (top==-1)
        {
            cout<<"No elements in pop"<<endl;
            return;
        }
        
        top--;
    }

    int Top(){
        if (top==-1)
        {
            cout<<"No elements in stack"<<endl;
            return -1;
        }

        return arr[top];
    }

    bool empty(){
        return top==-1;
    }

};

int main() {
    stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    cout<<st.Top()<<endl;
    st.pop();

    cout<<st.Top()<<endl;

    st.pop();
    
    cout<<st.Top()<<endl;

    st.pop();
    
    cout<<st.Top()<<endl;

    st.pop();

    cout<<st.Top()<<endl;



    return 0;
}
