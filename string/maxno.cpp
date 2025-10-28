#include<iostream>
using namespace std;
int main (){
    vector<string> v;
    cout<<"enter the size of array:";
    int x;
    cin>>x;
    for(int i=0;i<x;i++){
        string s;
        cin>>s;
        v.push_back(s);
    }
    vector <int> v1;
    for(int i=0;i<x;i++){
        long long l=stoll(v[i]);
        v1.push_back(l);
    }
    int max=v1[0];
    int midx=-1;
    for(int i=1;i<x;i++){
        if(max<v1[i]){
            max=v1[i];
            midx=i;
        }
    }
    cout<<"index is:"<<midx;
}