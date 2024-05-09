#include<iostream>
using namespace std;
int swap(int &a,int &b){
    int temp;
    temp=a;
    a=b;
    b=temp;
}
int print(int arr1[]){
    for(int k =0;k<4;k++){
        cout<<arr1[k]<<" ";
    }

}
int main(){
    // int j;
    int arr[4]={90,23, 64, 45};
    for(int i=0;i<4;i++){
        for(int j=0;j<4-i-1;j++){

            if(arr[j]<arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
           
            
        }
        
        for(int k = 0; k<4;  ++k){
            cout<<arr[k]<<" ";//ye bas mechanism show krne ke liye hai 
        }
        cout<<endl;
       
    }
print(arr);
}