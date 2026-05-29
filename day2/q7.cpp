#include<iostream>
using namespace std;
int main(){
    int num,product=1;
   
    cout<<"enter no.";
    cin>>num;
    while(num>0){
        product*=num%10;
        num=num/10;
    }
    
    cout<<"product of digits is: "<<product;
    return 0;
}