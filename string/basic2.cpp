#include<iostream>
using namespace std;
int main (){
    string s; //in c++ from space and enter cin is separated that's why we can't write string with space
    cin>>s;
    cout<<s;
    //solution --> getline function
    string str;
    getline(cin,str);
    cout<<str;
}