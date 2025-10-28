#include<iostream>
using namespace std;
int main (){
    int m,n,p,q;
    cout<<"enter the size of first matrix:";
    cin>>m>>n;
    cout<<"enter the size of secong matrix:";
    cin>>p>>q;
    if(n!=p){
        cout<<"we can't multiply the matrices:";
    }
    else{
        int a[m][n];
        int b[p][q];
        int c[m][q];
        cout<<"enter the elements of first matrix:";
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        cout<<"enter the elements of second matrix:";
        for(int i=0;i<p;i++){
            for(int j=0;j<q;j++){
                cin>>b[i][j];
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                c[i][j]=0;
                for(int k=0;k<n;k++){
                    c[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        cout<<"multiplication of two matrices is:"<<endl;
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                cout<<c[i][j]<<" ";
            }
            cout<<endl;
        }
    }
}