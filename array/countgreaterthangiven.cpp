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
    cout<<"enter the element:";
    cin>>x;
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]>x) count++;
    }
    cout<<"no. of no. greater than the entered no. is"<<count;
}