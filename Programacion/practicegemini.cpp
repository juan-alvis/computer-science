#include<iostream>
using namespace std;

double calculadorIMC(double h, double p){
    double IMC=h*h*p;
    return IMC;
}
double calcularAreaCuadrado(double c){
    double cuadrado=c*c;
    return cuadrado;
}
double calcularAreaRectangulo(double a,double b){
    double rectangulo=a*b;
    return rectangulo;
}
int sumardigitos(int l){
    int sumando=0;
    int vari=l;
    while(vari!=0){
        sumando +=vari%10;
        vari=vari/10;
    }
    return sumando;
}
int main(){
    int hu=2444;
    double peso=70.2;
    double altura=1.72;
    cout<<"El IMC es: "<<calculadorIMC(altura,peso)<<endl;
    double alto=14.5;
    double base=13.6;
    double lado=15;
    cout<<"El area del cuadreado: "<<calcularAreaCuadrado(lado)<<endl;
    cout<<"El area del rectangulo: "<<calcularAreaRectangulo(alto,base)<<endl;
    cout<<sumardigitos(hu);
    return 0;
}   