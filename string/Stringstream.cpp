#include<iostream>
#include<sstream>
using namespace std;
int main (){
    string s;
    getline(cin,s);
    stringstream ss(s);;
    string temp;
    vector<string> v;
    while(ss>>temp){
        v.push_back(temp);
    }
    sort(v.begin(),v.end());
    int count =0;
    int maxcount=0;
    for(int i=1;i<v.size();i++){
        if(v[i]==v[i-1]) count ++;
        else count=1;
        maxcount=max(count,maxcount);
    }
    for(int i=1;i<v.size();i++){
        if(v[i]==v[i-1]) count ++;
        else count=1;
        if(count==maxcount){
            cout<<v[i]<<" "<<count;
        }
    }

}