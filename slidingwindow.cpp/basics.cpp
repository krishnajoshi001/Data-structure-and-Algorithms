#include<iostream>
using namespace std;
int main (){
    int n,k;
    cout<<"enter the size of array and size:";
    cin>>n>>k;
    int arr[n];
    cout<<"enter the size of array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int sum;
    int idx=-1;
    //AAM ZINDAGI
    //9 3
    //7 1 2 5 8 4 9 3 6
    // for(int i=0;i<=n-k;i++){
    //     int xsum=0;
    //     for(int j=i;j<i+k;j++){
    //         xsum+=arr[j];
    //     }
    //     if(xsum>sum){
    //         sum=xsum;
    //         idx=i;
    //     }
    // }
    // cout<<"max sum with starting idx "<<idx<<" is:"<<sum;
    //MENTOS ZINDAGI
    int prev=0;
    for(int i=0;i<k;i++){
        prev+=arr[i];
    }
    sum=prev;
    int j=k;
    int i=1;
    //SLIDING WINDOW ZINDAGI
    while(j<n){
        prev=prev+arr[j]-arr[i-1];
        if(sum<prev){
            sum=prev;
            idx=i;
        }
        i++;
        j++;
    }
    cout<<"max sum with starting idx "<<idx<<" is:"<<sum;

}