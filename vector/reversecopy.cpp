#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    vector<int> v;
    cout<<"enter the elements of array:";
    for(int i=0;i<n;i++ ){
        int x;
        cin>>x;
        v.push_back(x);
    }
    vector<int> v1(v.size());
    for(int i=0;i<v.size();i++){
        int k=v.size()-1-i;
        v1[i]=v[k];
    }
    for(int i=0;i<n;i++){
        cout<<v1[i]<<" ";
    }
}