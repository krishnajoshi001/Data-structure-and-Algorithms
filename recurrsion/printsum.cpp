#include<iostream>
using namespace std;
int sum (int n){
    if(n==0) return 0;
    return n+sum(n-1);
}
int main (){
    int n;
    cout<<"enter the no. upto which u want to print the sum:";
    cin>>n;
    int x=sum(n);
    cout<<"sum is:"<<x;
}