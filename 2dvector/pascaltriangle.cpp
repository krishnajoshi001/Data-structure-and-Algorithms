#include<iostream>
using namespace std;
vector<vector<int> > pascal(int n){
    vector<vector<int> > v;
    for(int i=0;i<n;i++){
        vector<int> a(i+1); //optimized10
        v.push_back(a);
        for(int j=0;j<=i;j++){
            if(j==0 || j==i) v[i][j]=1;
            else v[i][j]=v[i-1][j]+v[i-1][j-1];
        }
    }
    return v;
}
int main (){
    int x;
    cout<<"enter the no. of rows upto which u want to print pascl triangle:";
    cin>>x;
    vector<vector<int> > v=pascal(x);
    for(int i=0;i<v.size();i++){
        for(int j=0;j<v[i].size();j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}
