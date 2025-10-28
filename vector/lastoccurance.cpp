#include<iostream>
#include<vector>
using namespace std;
int main (){
    int x;
    cout<<"enter the size of array:";
    cin>>x;
    vector<int> v;
    for(int i=0;i<x;i++){
        int n;
        cin>>n;
        v.push_back(n);
    }
    int y;
    cout<<"enter the no.:";
    cin>>y;
    int flag=-1;
    for(int i=x-1;i>=0;i--){
        if(v[i]==y){
            flag=i;
            break;
        }
    }
    cout<<"last occurence is"<<flag;
}