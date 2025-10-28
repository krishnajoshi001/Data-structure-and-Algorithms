#include<iostream>
using namespace std;
int main (){
    int m;
    cout<<"enter the no.";  //krishna nand joshi method
    cin>>m;
    string s=to_string(m);
    int n=s.length();
    vector<int> v;
    while(m>0){
        int x=m%10;
        v.push_back(x);
        m=m/10;
    }
    reverse(v.begin(),v.end());
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    int idx=-1;
    for(int i=n-2;i>=0;i--){
        if(v[i]<v[i+1]){
            idx=i;
            break;
        }
    }
    if(idx==-1) reverse(v.begin(),v.end());
    else{
        reverse(v.begin()+idx+1,v.end());
        int j=-1;
        for(int i=n-1;i>=0;i--){
            if(v[i]>v[idx]){
                j=i;
                break;
            }
        }
        int temo=v[idx];
        v[idx]=v[j];
        v[j]=temo;
    }
    cout<<endl<<"next permutaation is:";
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}