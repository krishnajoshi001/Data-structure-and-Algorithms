#include<iostream>
using namespace std;
int main (){
    int m,n,o,p;
    cout<<"enter the rows and column of first matrix:";
    cin>>m>>n;
    cout<<"enter the rows and column ofsecond matrix:";
    cin>>o>>p;
    if(m!=o || n!=p){
        cout<<"we couldn't find the addition as there size is not same";
    }
    else{
        int a[m][n],b[o][p];
        cout<<"enter the elements of first matrix:";
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        cout<<"enter the elements of second matrix:";
        for(int i=0;i<o;i++){
            for(int j=0;j<p;j++){
                cin>>b[i][j];
            }
        }
        cout<<"addition of two matrix is:"<<endl;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cout<<a[i][j]+b[i][j]<<"   ";
            }
            cout<<endl;
        }
    }
}