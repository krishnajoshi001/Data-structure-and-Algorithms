#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no. of student";
    cin>>n;
    int marks[n];
    cout<<"enter the marks obtained";
    for(int i=0;i<n;i++) cin>>marks[i];
    cout<<"student u got less than 35 present are:";
    for(int i=0;i<n;i++){
        if(marks[i]<35){
            cout<<i<<" ";
        }
    }
}