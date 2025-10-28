#include<iostream>
using namespace std;
int main (){
    string s,q;
    getline(cin,s);
    getline(cin,q);
    sort(s.begin(),s.end());
    sort(q.begin(),q.end());
    if(s==q) cout<<"it is a anagram";
}