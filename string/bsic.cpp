#include<iostream>
using namespace std;
int main (){
    //string--> character array
    char str[]={'a','b','c','d'};
    for(int i=0;i<sizeof(str);i++){
        cout<<str[i];
    }
    //we can directly print aan character array without loop it print till \0 comes
    cout<<endl<<str;
    cout<<endl<<(int)(str[5]); //-->backslash zero is present at the end
    //character array always ends with a special character also called null character \0
    // char ch[5]="abcde"; -->error size exceeding
    // for(int i=0;i<sizeof(ch);i++){
    //     cout<<str[i];
    // }
    char ch='\0';
    cout<<endl<<(int)ch<<endl;
    //string as a data type --> no need of characer array
    string s="krishna"; //--> 8 size character array
    cout<<s;
}