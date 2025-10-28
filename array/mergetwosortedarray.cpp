#include<iostream>
using namespace std;
int main (){
    int m,n;
    cout<<"enter the size of first and second array:";
    cin>>m>>n;
    int a[m+n],b[n];
    cout<<"enter the elements of first array:";
    for(int i=0;i<m+n;i++){
        if(i<m) cin>>a[i];
        else a[i]=0;
    }
    cout<<"enter the elements of second array:";
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int i=m-1,j=n-1,k=m+n-1;
    while(i>=0 && j>=0){
        if(a[i]>=b[j]){
            a[k]=a[i];
            k--,i--;
        }
        else{
            a[k]=b[j];
            k--,j--;
        }
    }
    if(i==-1){
        while(j>=0){
            a[k]=b[j];
            k--,j--;
        }
    }
    if(j==-1){
        while(i>=0){
            a[k]=a[i];
            k--,i--;
        }
    }
    cout<<"merged array is:";
    for(int i=0;i<m+n;i++){
        cout<<a[i]<<" ";
    }
}