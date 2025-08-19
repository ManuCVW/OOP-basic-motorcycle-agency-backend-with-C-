#ifndef MOTO_H
#define MOTO_H

#include <iostream>
using namespace std;

class Moto
{
    public:
        Moto();
        Moto(float k);
        virtual void identificacion();

        Moto& operator+(float k);
        Moto& operator-(float k);
        Moto& operator*(float k);
        Moto& operator/(float k);
        void operator==(const Moto&);
        void operator!=(const Moto&);

        friend istream& operator >> (istream&, Moto&);
        friend ostream& operator << (ostream&, const Moto&);

        string getMarca();
        void setMarca(string m);
        string getModelo();
        void setModelo(string m);
        float getCilindrada();
        void setCilindrada(float c);
        float getKilometraje();
        void setKilometraje(float k);
        string getNotas();
        void setNotas(string n);

    protected:

    private:
        string marca;
        string modelo;
        float cilindrada;
        float kilometraje = 0;
        string notas;
};


#endif // MOTO_H
