#include <iostream>
using namespace std;

int main(){
   int posi = 0;
   int nega = 0;
   int cero = 0;
   int num;
   cout<<"Ingrese el numero: ";
   for(int i = 1; i <= 5; i++){
      cout<<"Ingrese el numero "<<i<<":";
      cin>>num;
      if(num>0){
         posi++;
      }
      else if(num==0){
         cero++;
      }
      else{
         nega++;
      }
   }
   cout<<"Positivos:"<<posi<<" Negativos:"<<nega<<" Ceros:"<<cero;
   return 0;
}