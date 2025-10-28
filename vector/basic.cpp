#include<iostream>
using namespace std;
int main (){
    vector<int> v;
    int x,y;
    cout<<"enter the size of array:";
    cin>>y;
    cout<<"enter the elements :";
    for(int i=0;i<y;i++){
        cin>>x;
        v.push_back(x);
    }
    cout<<"vector is:";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}