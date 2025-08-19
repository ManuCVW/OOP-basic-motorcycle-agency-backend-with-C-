#include "Moto.h"
#include <iostream>

Moto::Moto()
{
    setNotas("N/A");
}

Moto::Moto(float k)
{
    kilometraje = k;
}

void Moto::identificacion(){
    cout<<"N/A"<<endl;
}


string Moto::getMarca(){
    return marca;
}
void Moto::setMarca(string m){
    this->marca = m;
}

string Moto::getModelo(){
    return modelo;
}
void Moto::setModelo(string m){
    this->modelo = m;
}

float Moto::getCilindrada(){
    return cilindrada;
}
void Moto::setCilindrada(float c){
    this->cilindrada = c;
}

float Moto::getKilometraje(){
    return kilometraje;
}
void Moto::setKilometraje(float k){
    this->kilometraje = k;
}

string Moto::getNotas(){
    return notas;
}
void Moto::setNotas(string n){
    this->notas = n;
}





Moto& Moto::operator + (float k) {
    this->setKilometraje(this->getKilometraje() + k);
    return *this;
}

Moto& Moto::operator - (float k) {
    this->setKilometraje(this->getKilometraje() - k);
    return *this;
}

Moto& Moto::operator * (float k) {
    this->setKilometraje(this->getKilometraje() * k);
    return *this;
}

Moto& Moto::operator / (float k) {
    this->setKilometraje(this->getKilometraje() / k);
    return *this;
}

void Moto::operator == (const Moto& m){
    //gracias a const, no es posible hacer por ejemplo
    //a.saldo = 10000 lo que afectaria directamente al que mandemos al ser puntero
    int a = 0, b = 0;

    if(this->marca == "Honda"){
        a = 5;
    }
    if(m.marca == "Honda"){
        b = 5;
    }
    if(this->marca == "Yamaha"){
        a = 4;
    }
    if(m.marca == "Yamaha"){
        b = 4;
    }
    if(this->marca == "Italika"){
        a = 1;
    }
    if(m.marca == "Italika"){
        b = 1;
    }
    if(this->kilometraje <= 20000){
        a = a+3;
    }
    if(m.kilometraje <= 20000){
        b = b+3;
    }
    if(this->kilometraje >= 50000){
        a = a-2;
    }
    if(m.kilometraje >= 50000){
        b = b-2;
    }

    if (a == 0 || b == 0){
        cout<<"No es posible una comparacion..."<<endl;
        return;
    } else if(a == b){
        cout<<"Ambas son similarmente preferibles"<<endl;
    } else if(a > b){
        cout<<"La primera opcion es preferible"<<endl;
    } else{
        cout<<"La segunda opcion es preferible"<<endl;
    }
}


void Moto::operator != (const Moto& m){
    //gracias a const, no es posible hacer por ejemplo
    //a.saldo = 10000 lo que afectaria directamente al que mandemos al ser puntero
    float a = 0, b = 0;

    if(this->marca == "KTM"){
        a = 40;
    }
    if(m.marca == "KTM"){
        b = 40;
    }
    if(this->marca == "BMW"){
        a = 30;
    }
    if(m.marca == "BMW"){
        b = 30;
    }
    if(this->marca == "Honda"){
        a = 10;
    }
    if(m.marca == "Honda"){
        b = 10;
    }

    a = a+(this->cilindrada);
    b = b+m.cilindrada;


    if (a == 0 || b == 0){
        cout<<"No es posible una comparacion..."<<endl;
        return;
    } else if(a == b){
        cout<<"Ambas estan del nivel"<<endl;
    } else if(a > b){
        cout<<"La primera opcion corre mas"<<endl;
    } else{
        cout<<"La segunda opcion corre mas"<<endl;
    }
}


istream& operator >> (istream& entrada, Moto& m){
    cout<<"Marca: ";
    entrada >> m.marca;
    if (!m.marca.empty()) {
        m.marca[0] = toupper(m.marca[0]);  // Capitalizar la primera letra
        for (size_t i = 1; i < m.marca.size(); ++i) {
            m.marca[i] = tolower(m.marca[i]);  // Poner el resto en minusculas
        }
    }
    cout<<"Modelo: ";
    entrada >> m.modelo;
    cout<<"Cilindrada: ";
    entrada >> m.cilindrada;
    cout<<"Kilometraje: ";
    entrada >> m.kilometraje;
    //cout<<"Notas adicionales: ";
    //entrada >> m.notas;
    return entrada;
}


ostream& operator << (ostream& salida, const Moto& m) {
    salida << "-------------------------" << endl;
    salida << "Marca:      " << m.marca << endl; //tambien puede ser con los get si NO fuera const
    salida << "Modelo:     " << m.modelo << endl;
    salida << "Cilindrada: " << m.cilindrada << endl;
    salida << "Kilometraje:" << m.kilometraje << endl;
    salida << "Notas:      " << m.notas << endl;
    salida << "-------------------------" << endl;  // Separador para dar formato
    return salida;
}

