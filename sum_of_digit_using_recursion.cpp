#include<iostream>
using namespace std;
int sum(int n){
    if(n==0)
    return 0;
    return (n%10) + sum(n/10);

}
int main(){
    int number;
    cout<<"enter a number";
    cin>>number;
    int result=sum(number);
    cout<<"sum of digits :"<<result<<endl;
    return 0;
}