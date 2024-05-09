#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class Stack {
private:
    Node* top; 

public:
    Stack() {
        top = nullptr; 
    }

   
    void push(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = top; 
        top = newNode; 
        cout << value << " pushed in stack." << endl;
    }

    void pop(){
         if (isEmpty()) {
            cout << "Stack is empty. cannot pop." << endl;
            return;
        }
        Node* temp = top;
         top = top->next;
          cout << temp->data << " popped from stack." << endl;
        delete temp;
    }

      bool isEmpty() {
        return top == nullptr;
    }

    void printStack() {
    
    }

};

int main(){

    Stack st;

    st.push(40);
    st.push(80);
    st.push(90);

    st.pop();


    return 0;
}


