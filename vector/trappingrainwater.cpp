#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter the no. of building:";
    cin>>n;
    int height[n];
    cout<<"enter the height of building:";
    for(int i=0;i<n;i++){
        cin>>height[i];
    }
    //previous max
    int prev[n];
    prev[0]=-1;
    int max=height[0];
    for(int i=0;i<n;i++){
        prev[i]=max;
        if(max<height[i]) max=height[i];
    }
    //next max and min
    prev[n-1]=-1;
    max=height[n-1];
    for(int i=n-1;i>=0;i--){
        prev[i]=min(max,prev[i]);
        if(max<height[i]) max=height[i];
    }
    //amount of water
    int water=0;
    for(int i=0;i<n;i++){
        if(height[i]<prev[i]) water+=prev[i]-height[i];
    }
    cout<<"amount of water stored is:"<<water;
}