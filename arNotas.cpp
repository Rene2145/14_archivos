#include<iostream>
#include<fstream>
#include<string>
#include<sstream>
using namespace std;

int main(){
    ifstream archivo("notas.txt");
    if(!archivo){
        cout<<"No se encontro notas.txt"<<endl;
        return 1;
    }
    string linea,codigo,nombre,mejores;
    int ciclo;
    double nota,mayor=-1;
    char s;
    while(getline(archivo,linea)){
        stringstream datos(linea);
        if(!getline(datos,codigo,';')) continue;
        if(!getline(datos,nombre,';')) continue;
        if(!(datos>>ciclo>>s>>nota)) continue;
        if(s!=';' || ciclo<1 || ciclo>10 || nota<0 || nota>20) continue;
        if(nota>mayor){
            mayor=nota;
            mejores=codigo+" - "+nombre+"\n";
        }else if(nota==mayor){
            mejores+=codigo+" - "+nombre+"\n";
        }
    }
    cout<<fixed;
    cout.precision(2);
    if(mayor==-1) cout<<"Sin estudiantes"<<endl;
    else cout<<"Mayor nota: "<<mayor<<endl<<mejores;
    archivo.close();
    return 0;
}
