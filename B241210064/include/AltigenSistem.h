#ifndef ALTIGEN_SISTEM_H
#define ALTIGEN_SISTEM_H

#include "AltigenKuyruk.h"

class AltigenSistem {
private:
    AltigenKuyruk* altigenler;
    int altigenSayisi;
    


public:
    AltigenSistem(int sayi);
    ~AltigenSistem();

    void altigenleriYazdir();
    AltigenKuyruk& altigenGetir(int index);
    int altigenSayisiniGetir() const;

};

#endif
