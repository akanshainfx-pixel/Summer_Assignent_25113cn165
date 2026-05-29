#include<iostream>
using namespace std;
int main(){
    int num,rev=0;
   
    cout<<"enter no.";
    cin>>num;
    int n=num;
    int original=num;
    while(num>0){
        rev=rev*10+num%10;
        num=num/10;
    }
    if(rev==n){
        cout<<"number is palindrome";
    }   
    else{
        cout<<"number is not palindrome";
    }   
    return 0;
}
    