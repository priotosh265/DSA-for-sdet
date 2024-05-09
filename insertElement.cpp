#include<iostream>
using namespace std;

int main(){
    int arr[100];
    int x,pos,n=10;
    cout<<"Enter the number size of array: ";
    cin>>n;
    if(n > 100){
        cout<<"\nThe size of array is only 100. Please enter a value less than or equal to 100.";
    }
    for(int i = 0 ; i < n ; i++){
        cout<<"\nEnter element "<<(i+1)<<": ";
        cin>>arr[i];
    }

    for (int i = 0; i < n ; i++)
    {
        cout << " " << arr[i];
    }
    cout<<"\nEntre the element which you wanted to insert : ";
    cin >> x;
    cout<< "Enter the position : ";
    cin >> pos;
    
    //create using recursion also---------------


    return 0;
}