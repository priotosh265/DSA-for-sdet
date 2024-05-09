// write a code to evalute the expression postfix evalution user input
#include<iostream>
#include<string>
#include<stack>

using namespace std;

int evaluatePostfix(const string& postfix) {
    stack<int> st;
    for (char ch : postfix) {
        if (isdigit(ch)) {
             st.push(ch - '0');
        }
        else{
            int operand2 = st.top();
            st.pop();
            int operand1 = st.top();
            st.pop();

            switch (ch)
            {
            case '+' :
                st.push(operand1 + operand2);
                break;
            
            case '-' :
                st.push(operand1 - operand2);
                break;
            
            case '*' :
                st.push(operand1 * operand2);
                break;

            case '/' :
                st.push(operand1 / operand2);
                break;
            
            }
        }
    }
    return st.top();
}

int main(){
    string postfix;
    cout<<"Enter expression:";
    cin >> postfix;
    cout << "Postfix expression: " << postfix << endl;
    int result = evaluatePostfix(postfix);
    cout << "Result: " << result << endl;
 return 0;   
}



