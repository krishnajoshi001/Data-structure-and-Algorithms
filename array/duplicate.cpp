#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the size of aaray:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of array:";
    int flag=1;
    for(int i=0;i<n;i++) cin>>arr[i];
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[j]==arr[i] && i!=j){
                flag=0;
                break;
            } 
        }
    }
    if(flag) cout<<"no duplicates";
    else cout<<"duplicates present";
}