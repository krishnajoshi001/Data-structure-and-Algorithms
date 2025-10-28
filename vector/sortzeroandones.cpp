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
    int i=0;
    int j=v.size()-1;
    while(i<j){
        if(v[i]==1 && v[j]==0){
            int temp=v[i];
            v[i]=v[j];
            v[j]=temp;
            i++;
            j--;
        }
        else if(v[j]==0) i++;
        else j--;
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}