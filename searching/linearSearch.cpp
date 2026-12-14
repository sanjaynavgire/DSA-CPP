#include<iostream>
using namespace std;
int main(){
    int n,key;
    cout<<"how many entries do you want to enter :";
    cin>>n;
    int arr[100]={};
    cout<<"enter array elements :";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"enter element to search :";
    cin>>key;
    //linear search
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            cout<<"element found at index "<<i;
            return 0;
        }
    }
    cout<<"element not found";
    return 0;
}