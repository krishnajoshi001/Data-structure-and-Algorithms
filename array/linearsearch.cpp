#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of array:";
    for(int i=0;i<n;i++) cin>>arr[i];
    int x;
    cout<<"enter the element u want to search inside array:";
    cin>>x;
    int flag=1;
    for(int i=0;i<n;i++){
        if(arr[i]==x){
            flag=0;
            break;
        }
    }
    if(flag) cout<<"element not present";
    else cout<<"element present";
}