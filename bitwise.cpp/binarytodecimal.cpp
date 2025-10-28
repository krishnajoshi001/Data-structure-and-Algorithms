#include<iostream>
using namespace std;
int btod(string& s){
    int n=s.size();
    int result=0;
    for(int i=n-1;i>=0;i--){
        int ch=s[i]-'0';
        result+=ch*(1<<(n-i-1));
    }
    return result;
}
int main (){
    string s;
    cout<<"enter the binary no.";
    cin>>s;
    int x=btod(s);
    cout<<"decimal is:"<<x;
}