#include<iostream>
using namespace std;
int power(int b,int p){
    if(p==1) return b;
    return b*power(b,p-1);
}
int main (){
    string s;
    cout<<"enter the expression for power:";
    cin>>s;
    int x=0,y=0;
    int i=0;
    while(s[i]!='^'){
        int z=s[i]-48;
        x=x*10+z;
        i++;
    }
    i++;
    while(s[i]!='\0'){
        int z=s[i]-48;
        y=y*10+z;
        i++; 
    }
    int a=power(x,y);
    cout<<"power is:"<<a;


}