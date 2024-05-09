#include<iostream>
using namespace std;

void linearSearch(string arr[],string key){

       for(int i = 0; i < 5; i++) {
        if (arr[i]==key) {
        cout << "Element Found at position :"<< i+1 << endl;
        break;
    } 
}
}

int main()
{
  string arr[5] = {"ram","sam","jam","kam","lam"}; 
  string key = "jam";
  	linearSearch(arr, key);
    return 0;
}