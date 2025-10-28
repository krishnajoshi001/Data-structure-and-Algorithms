#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements of array:";
    for(int i=0;i<n;i++) cin>>arr[i];
    int pro=1;
    for(int i=0;i<n;i++){
        pro*=arr[i];
    }
    cout<<"product of an array is:"<<pro;
}