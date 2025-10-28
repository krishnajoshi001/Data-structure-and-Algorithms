#include<iostream>
using namespace std;
//LEFT SHIFT
//x<<1 --> x * 2^1
//x<<2 --> x * 2^2
//x<<3 --> x * 2^3
//RIGHT SHIFT
//x>>1 --> x / 2^1
//x>>2 --> x / 2^1
string dtob(int num){
    string s="";
    while(num>0){
        if(num % 2 == 0) s = "0" + s;
        else s="1"+s;
        num=num>>1;
    }
    return s;
}
int main(){
    int n;
    cout<<"enter any decimal:";
    cin>>n;
    cout<<dtob(n);
}