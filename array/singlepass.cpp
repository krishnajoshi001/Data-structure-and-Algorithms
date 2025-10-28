#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the siz of array:";
    cin>>n;
    int arr[n];
    cout<<"enter the size od array:";
    for(int i=0;i<n;i++) cin>>arr[i];
    int m=INT_MIN,s=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>m){
            m=arr[i];
        }
        else if(arr[i]>s && arr[i]!=m) s=arr[i];
    }
    cout<<"max and sec max are:"<<m<<" "<<s;
}