#ifndef MOTOENDURO_H
#define MOTOENDURO_H
#include "Moto.h"

#include <iostream>
using namespace std;

class MotoEnduro : public Moto
{
    public:
        MotoEnduro();
        void identificacion() override;
    protected:

    private:
};

#endif // MOTOENDURO_H
