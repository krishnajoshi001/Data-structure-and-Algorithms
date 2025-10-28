#include<iostream>
using namespace std;
int main (){
    int m,n;
    cout<<"enter the rows and column";
    cin>>m>>n;
    int arr[m][n];
    cout<<"enter the elements of array";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    int l=INT_MIN;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(l<arr[i][j]) l=arr[i][j];
        }
    }
    cout<<"largest element is:"<<l;
}