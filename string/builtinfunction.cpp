#include<iostream>
using namespace std;
int main (){
    // size or length
    string s;
    cout<<"enter the string:";
    getline(cin,s);
    //size and length --> dono '\0' ko count ni karte h
    cout<<s.size()<<endl;
    //push_back and pop_back to add or remove a charater from the end
    s.push_back('t');
    cout<<s<<endl;
    s.pop_back();
    cout<<s<<endl;
    // concatination '+' operator -->we cand add string or char at the startingg or ending both
    string k;
    cout<<"enter the second string:";
    getline(cin,k);
    cout<<s+k<<endl;
    //reverse
    reverse(k.begin(),k.end());
    cout<<k<<endl;
    //reverse part
    reverse(k.begin(),k.end());
    reverse(k.begin(),k.end());
    reverse(k.begin(),k.end()-4);
    cout<<k<<endl;
    //reverse from some index m to n begin+m , begin()+n+1
    reverse(s.begin()+2,s.begin()+5);
    cout<<s<<endl;

}
