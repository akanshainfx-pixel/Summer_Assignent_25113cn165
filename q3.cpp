#include<iostream>
using namespace std;
int main(){
    int num,fact=1;

    cout<<"enter no.";
    cin>>num;
    for(int i=1;i<=num;i++){
        fact*=i;
    }
    cout<<"factorial is: "<<fact;
    return 0;
}