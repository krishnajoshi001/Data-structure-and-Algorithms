#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    vector<int> v;
    cout<<"enter the elements of array:";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    int lo=0;
    int hi=v.size()-1;
    int mid=0;
    while(mid<=hi){
       if(v[mid]==2){
        int temp=v[mid];
        v[mid]=v[hi];
        v[hi]=temp;
        hi--;
       }
       else if(v[mid]==0){
        int temp=v[lo];
        v[lo]=v[mid];
        v[mid]=temp;
        lo++;
        mid++;
       }
       else{
        mid++;
       }
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}