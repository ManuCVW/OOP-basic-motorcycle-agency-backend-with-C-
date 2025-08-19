#include <iostream>
#include <string.h>

#include "Moto.h"
#include "MotoEnduro.h"
#include "MotoCiudad.h"


string capitalizeFirstLetter(string input) {
    if (!input.empty()) {
        //Primera a mayuscula
        input[0] = toupper(input[0]);
        //Resto a minusculas
        for (size_t i = 1; i < input.size(); ++i) {
            input[i] = tolower(input[i]);
        }
    }
    return input;
}



int main(){
    const int MAX_MOTOS = 100;
    Moto* motos[MAX_MOTOS];
    int opcion, tipoMoto, x = 0, y = 0, z = 0, i = 0, contador = 0;
    string busqueda, check;

    do {
        printf("\nBienvenido al sistema de agencia de motos\n");
        printf("1. Alta de moto\n");
        printf("2. Baja de moto\n");
        printf("3. Lista de motos\n");
        printf("4. Consultar por marca\n");
        printf("5. Consultar por modelo\n");
        printf("6. Comparar motos\n");
        printf("7. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%i", &opcion);

        switch (opcion) {
            case 1:
                if (i < MAX_MOTOS) {
                    system("cls");
                    cout << "¿Que tipo de moto desea agregar?\n";
                    cout << "1. Moto Enduro\n";
                    cout << "2. Moto Ciudad\n";
                    cout << "Seleccione una opcion: ";
                    cin >> tipoMoto;
                    if (tipoMoto == 1) {
                        motos[i] = new MotoEnduro();
                        cout << "Ingrese los datos de la Moto Enduro: \n";
                        cin >> *motos[i];  // Llamamos a la sobrecarga de >>
                        i++;
                    } else if (tipoMoto == 2) {
                        motos[i] = new MotoCiudad();
                        cout << "Ingrese los datos de la Moto Ciudad: \n";
                        cin >> *motos[i];  // Llamamos a la sobrecarga de >>
                        i++;
                    } else {
                        cout << "Opcion no valida\n";
                    }
                } else{
                    cout << "Inventario lleno...\n";
                }
                break;
            case 2:
                system("cls");
                cout<<"Ingrese la pocision a eliminar: ";
                cin>>contador;
                if (contador-1 <= i){
                    cout<< *motos[contador-1];
                    cout<<"Seguro que quiere borrar la pocision? (s/n)";
                    cin>> check;
                    if (check == "s" || check == "S"){
                         for (int j = contador - 1; j < i - 1; ++j) {
                            motos[j] = motos[j + 1];  // Sobrescribe el objeto actual con el siguiente
                        }
                        // Despues de mover los objetos, el ulktimo objeto debe quedar como NULL o un objeto vacío
                        motos[i - 1] = nullptr;  // se puede asignar nullptr o usar el delete
                        i--;
                        cout << "Moto eliminada exitosamente." << endl;
                    }
                } else{
                    cout<<"Pocision no encontrada..."<<endl;
                }
                contador = 0;
                break;
            case 3:
                system("cls");
                do{
                    cout<<"Pocision:"<<contador+1<<" ";
                    cout<< *motos[contador];
                    contador++;
                } while(contador < i);
                contador = 0;
                break;
            case 4:
                system("cls");
                cout<<"Ingrese la marca: ";
                cin.ignore();
                cin>>busqueda;
                busqueda = capitalizeFirstLetter(busqueda);
                do{
                    if(motos[contador]->getMarca() == busqueda){
                        cout<<"Pocision:"<<contador+1<<" ";
                        cout<< *motos[contador];
                        x = 1;
                    }
                    contador++;
                } while(contador < i);
                if (x == 0){
                   cout<<"No encontrado..."<<endl;
                }
                contador = 0;
                x = 0;
                break;
            case 5:
                system("cls");
                cout<<"Ingrese el modelo: ";
                cin.ignore();
                cin>>busqueda;
                do{
                    if(motos[contador]->getModelo() == busqueda){
                        cout<<"Pocision:"<<contador+1<<" ";
                        cout<< *motos[contador];
                        x = 1;
                    }
                    contador++;
                } while(contador < i);
                if (x == 0){
                   cout<<"No encontrado..."<<endl;
                }
                contador = 0;
                x = 0;
                break;
            case 6:
                system("cls");
                if(i > 1){
                    cout<<"Ingrese la primer moto por pocision: ";
                    cin.ignore();
                    cin>>x;
                    cout<< *motos[x-1];
                    cout<<"Ingrese la segunda moto por pocision: ";
                    cin.ignore();
                    cin>>y;
                    cout<< *motos[y-1];
                    cout<<"(1)Comparar potencia | (2)Comparar fiabilidad ";
                    cin>>z;
                    if (z == 1){
                        *motos[x-1] != *motos[y-1];
                    } else if (z == 2){
                        *motos[x-1] == *motos[y-1];
                    } else{
                        cout<<"Opcion no valida..."<<endl;
                    }
                }
                contador = 0;
                x = 0;
                y = 0;
                z = 0;
                break;
            case 7:
                printf("Saliendo del programa...\n");
                break;
            default:
                printf("Opcion no valida\n");
                break;
        }


    } while (opcion != 7);


}
