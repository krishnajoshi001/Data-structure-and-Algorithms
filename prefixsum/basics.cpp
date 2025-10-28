#include<iostream>
using namespace std;
int main (){
    int n;
    vector<int> v;
    cout<<"enter the size:";
    cin>>n;
    cout<<"enter the elements of array:";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    for(int i=1;i<n;i++){
        v[i]=v[i-1]+v[i];
    }
    cout<<"prefix sun is:";
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}