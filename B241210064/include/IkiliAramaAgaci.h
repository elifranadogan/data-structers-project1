#ifndef IKILI_ARAMA_AGACI_H
#define IKILI_ARAMA_AGACI_H

#include "Dugum.h"

class IkiliAramaAgaci {
private:
    Dugum* kok;
    void ekle(Dugum*& aktif, int deger);
    int yukseklik(Dugum* aktif);
    void postorder(Dugum* aktif, int* dizi, int& index);
    int dugumSayisi(Dugum* aktif);



public:
    IkiliAramaAgaci();
    void ekle(int deger);
    int yukseklik();
    int* postorderDizi(int& boyut);
    int kokDeger();
    int dugumSayisi();


};

#endif

