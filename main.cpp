#include <iostream>
#include <memory>
#include "factory.hpp"
#include "artdeco.hpp"
#include "modern.hpp"
#include "victorian.hpp"

using namespace std;

void ClientCode(const Factory &style){
    auto styledChair = style.CreateChair();
    auto styledTable = style.CreateTable();

    cout << "-----------------------------" <<endl;
    cout << "Fabricando set de muebles...." <<endl;
    cout << endl;
    cout << styledTable->description(*styledChair) << endl;
    cout << endl;
    cout << styledTable->setCup() << " - " << styledChair->sitOn() <<endl;
    cout << "-----------------------------" <<endl;
}

int main(){

    int option = -1;
    unique_ptr<Factory> style;
    while(true){
        cout << "-------------------" <<endl;
        cout << "Fabrica de Muebles" <<endl;
        cout << "-------------------" <<endl;
        cout << "Selecciona el estilo: " <<endl;
        cout << "   1 - Victorian Style " <<endl;
        cout << "   2 - Modern Style " <<endl;
        cout << "   3 - ArtDeco Style " <<endl;
        cout << "   0 - Salir" <<endl;
        cin >> option;

        if(option == 0){
            cout << "Saliendo..." <<endl;
            break;
        }else{
            switch (option){
                case 1:
                    style = make_unique<VictorianFurniture>();
                    break;
                case 2:
                    style = make_unique<ModernFurniture>();
                    break;
                case 3:
                    style = make_unique<ArtDecoFurniture>();
                    break;
                default:
                    cout << "Opcion invalida, ingrese nuevamente: ";
                    continue;
            }
            ClientCode(*style);
        }
    }
    return 0;
}