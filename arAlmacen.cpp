#include<iostream>
#include<fstream>
#include<string>
#include<sstream>
using namespace std;

int main(){
    ifstream archivo("stock.txt");
    if(!archivo){
        cout<<"No se encontro stock.txt"<<endl;
        return 1;
    }
    string linea,codigo,proveedor;
    int minimo,actual,pedidos=0;
    double precio;
    char s1,s2,s3;
    cout<<fixed;
    cout.precision(2);
    cout<<"Codigo | Min | Actual | Precio | Proveedor"<<endl;
    while(getline(archivo,linea)){
        stringstream datos(linea);
        if(!getline(datos,codigo,';')) continue;
        if(!(datos>>minimo>>s1>>actual>>s2>>precio>>s3)) continue;
        if(s1!=';' || s2!=';' || s3!=';') continue;
        getline(datos,proveedor);
        cout<<codigo<<" | "<<minimo<<" | "<<actual<<" | "<<precio<<" | "<<proveedor;
        if(actual<minimo){
            cout<<" | HACER PEDIDO";
            pedidos++;
        }
        cout<<endl;
    }
    cout<<"Reposicion: "<<pedidos<<endl;
    archivo.close();
    return 0;
}
