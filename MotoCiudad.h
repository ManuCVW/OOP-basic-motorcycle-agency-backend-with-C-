#ifndef MOTOCIUDAD_H
#define MOTOCIUDAD_H
#include "Moto.h"

#include <iostream>
using namespace std;

class MotoCiudad : public Moto
{
    public:
        MotoCiudad();
        void identificacion() override;
    protected:

    private:
};

#endif // MOTOCIUDAD_H
