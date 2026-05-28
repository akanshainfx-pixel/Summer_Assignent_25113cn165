#include<iostream>
using namespace std;
int main(){
    int num,fact=1;
    int count=0;
    cout<<"enter no.";
    cin>>num;
    while(num>0){
        num%10;
        count++;
        num=num/10; 
    cout<<"number of digits is: "<<count;
    }
    return 0;
}