#include<iostream>
using namespace std;
void reverpart(vector<int>& v1,int x,int y){
    for(int i=x-1,j=y-1;i<j;i++,j--){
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
    reverpart(v,2,4);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}