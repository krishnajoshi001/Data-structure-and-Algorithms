#include<iostream>
using namespace std;
int main (){
    string s;
    cout<<"enter the string:";
    getline(cin,s);
    for(int i=0;s[i]!='\0';i++){
        if(i%2==0) s[i]='t';
    }
    cout<<s; //it means in c++ string are mutable
}