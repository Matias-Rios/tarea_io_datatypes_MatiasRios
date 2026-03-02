#include <iostream>
#include <string>

using namespace std;

int main(){
    double pH;
    string nombre_del_compuesto;

    while (true){
        cout<<"Ingrese el nombre del compuesto: ";
        cin>>nombre_del_compuesto;

        cout<<"Ingrese el pH: ";
        cin>>pH;

        if (pH == 7){
            cout<<"La solucion "<<nombre_del_compuesto<<" es neutra "<<endl;
        }
        else if (pH < 3 or pH > 11){
            cout<<"PELIGRO: Sustancia altamente reactiva"<<endl;
            break;
        }
        else if(pH> 3){
            cout<<"La solucion "<<nombre_del_compuesto<<" es acido"<<endl;
        }
        else{
            cout<<"La solucion" <<nombre_del_compuesto<<" es alcalino"<<endl;
        }
    }

    cout<<"Measure record "<<pH<<endl;

    return 0;
}

