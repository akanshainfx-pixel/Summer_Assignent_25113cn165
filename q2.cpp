#include<iostream>
using namespace std;
int main(){
    int num,multi=1;

    cout<<"enter no.";
    cin>>num;
    for(int i=1;i<=10;i++){
        multi=num*i;
        cout<<num<<"*"<<i<<"="<<multi<<endl;
    }
    return 0;
}