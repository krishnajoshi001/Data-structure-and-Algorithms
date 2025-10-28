#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter thesize of array:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=1;i<n;i++){
        arr[i]+=arr[i-1];
    }
    bool flag=false;
    for(int i=0;i<n;i++){
        if(2*arr[i]==arr[n-1]){
            flag=true;
            break;
        } 
    }
    if(flag) cout<<"yes it can be a partition";
    else cout<<"no it cannot be a partition";
}