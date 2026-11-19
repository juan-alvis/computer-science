#include <iostream>
using namespace std;
int main(){
    cout<<"Escriba un numero entero: ";
    int num;
    cin>>num;
    if(num%2==0){
        cout<<num<<" es par";
    }
    else{
        cout<<num<<" es impar";
    }
    return 0;
}