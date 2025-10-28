#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the size of array";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of array:";
    for(int i=0;i<n;i++) cin>>arr[i];
    int m=arr[0];
    for(int i=1;i<=n-1;i++){
        if(m<=arr[i]){
            m=arr[i];
        }
    }
    int s=arr[0];
    for(int i=1;i<=n-1;i++){
        if(arr[i]!=m && s<=arr[i] ){
            s=arr[i];
        }
    }
    cout<<"max element is:"<<s;
}