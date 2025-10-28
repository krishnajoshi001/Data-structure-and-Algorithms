#include<iostream>
using namespace std;
void reverpart(vector<int>& v1,int x,int y){
    for(int i=x,j=y;i<j;i++,j--){
        int temp=v1[i];
        v1[i]=v1[j];
        v1[j]=temp;
    }
}
int main (){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int k;
    cout<<"how many times rotatation:";
    cin>>k;
    if(k>n) k=k%n;
    reverpart(v,v.size()-k,v.size()-1);
    reverpart(v,0,v.size()-k-1);
    reverpart(v,0,v.size()-1);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}