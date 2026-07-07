
/**       
* @file  B241210064
* @description Altıgen yerleşim kuyruk mantığının uygulaması
* @course  1.öğretim b grubu
* @assignment  2.ödev
* @date  10.12.2025
* @author  elif.dogan20@ogr.sakarya.edu.tr
*/ 
#include "../include/IkiliAramaAgaci.h"

IkiliAramaAgaci::IkiliAramaAgaci() {
    kok = nullptr;
}

void IkiliAramaAgaci::ekle(int deger) {
    ekle(kok, deger);
}

void IkiliAramaAgaci::ekle(Dugum*& aktif, int deger) {
    if (aktif == nullptr) {
        aktif = new Dugum(deger);
        return;
    }

    if (deger == aktif->deger || deger < aktif->deger) {

        ekle(aktif->sol, deger);
    } else {
        ekle(aktif->sag, deger);
    }
}
int IkiliAramaAgaci::yukseklik() {
    return yukseklik(kok);
}

int IkiliAramaAgaci::yukseklik(Dugum* aktif) {
    if (aktif == nullptr) {
        return 0;
    }

    int solYuk = yukseklik(aktif->sol);
    int sagYuk = yukseklik(aktif->sag);

    if (solYuk > sagYuk) {
        return solYuk + 1;
    } else {
        return sagYuk + 1;
    }
}
int* IkiliAramaAgaci::postorderDizi(int& boyut) {
    boyut = dugumSayisi();
    int* dizi = new int[boyut];
    int index = 0;

    postorder(kok, dizi, index);
    return dizi;
}

void IkiliAramaAgaci::postorder(Dugum* aktif, int* dizi, int& index) {
    if (aktif == nullptr) {
        return;
    }

    postorder(aktif->sol, dizi, index);
    postorder(aktif->sag, dizi, index);

    dizi[index] = aktif->deger;
    index++;
}
int IkiliAramaAgaci::kokDeger() {
    if (kok == nullptr) {
        return 0;
    }
    return kok->deger;
}

int IkiliAramaAgaci::dugumSayisi() {
    return dugumSayisi(kok);
}

int IkiliAramaAgaci::dugumSayisi(Dugum* aktif) {
    if (aktif == nullptr)
        return 0;
    return 1 + dugumSayisi(aktif->sol) + dugumSayisi(aktif->sag);
}
