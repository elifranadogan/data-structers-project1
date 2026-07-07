
/**       
* @file  B241210064
* @description Altıgen yerleşim kuyruk mantığının uygulaması
* @course  1.öğretim b grubu
* @assignment  2.ödev
* @date  10.12.2025
* @author  elif.dogan20@ogr.sakarya.edu.tr
*/ 
#include "../include/AltigenKuyruk.h"
#include <iostream>
using namespace std;

AltigenKuyruk::AltigenKuyruk() {
    on = nullptr;
    arka = nullptr;
    elemanSayisi = 0;
}

bool AltigenKuyruk::bosMu() {
    return elemanSayisi == 0;
}

bool AltigenKuyruk::doluMu() {
    return elemanSayisi == 6;
}
void AltigenKuyruk::ekle(IkiliAramaAgaci* agac) {
    if (doluMu()) {
        return;
    }

    KuyrukDugumu* yeni = new KuyrukDugumu(agac);

    if (bosMu()) {
        on = yeni;
        arka = yeni;
    } else {
        arka->sonraki = yeni;
        arka = yeni;
    }

    elemanSayisi++;
}
IkiliAramaAgaci* AltigenKuyruk::cikarNormal() {
    if (bosMu()) {
        return nullptr;
    }

    KuyrukDugumu* silinecek = on;
    IkiliAramaAgaci* agac = silinecek->agac;

    on = on->sonraki;

    if (on == nullptr) {
        arka = nullptr;
    }

    delete silinecek;
    elemanSayisi--;

    return agac;
}
IkiliAramaAgaci* AltigenKuyruk::cikarOncelikli() {
    if (bosMu()) {
        return nullptr;
    }

    KuyrukDugumu* gez = on;
    KuyrukDugumu* onceki = nullptr;

    KuyrukDugumu* enBuyuk = on;
    KuyrukDugumu* enBuyukOnceki = nullptr;

    int maxYuk = on->agac->yukseklik();

    while (gez != nullptr) {
        int yuk = gez->agac->yukseklik();

        if (yuk > maxYuk) {
            maxYuk = yuk;
            enBuyuk = gez;
            enBuyukOnceki = onceki;
        }

        onceki = gez;
        gez = gez->sonraki;
    }

    if (enBuyukOnceki == nullptr) {
        on = enBuyuk->sonraki;
    } else {
        enBuyukOnceki->sonraki = enBuyuk->sonraki;
    }

    if (enBuyuk == arka) {
        arka = enBuyukOnceki;
    }

    IkiliAramaAgaci* sonuc = enBuyuk->agac;
    delete enBuyuk;
    elemanSayisi--;

    return sonuc;
}


void AltigenKuyruk::yazdir() {
    KuyrukDugumu* gez = on;

    while (gez != nullptr) {
        if (gez->agac != nullptr) {
            cout << gez->agac->kokDeger() << " ";
        }
        gez = gez->sonraki;
    }
}
KuyrukDugumu* AltigenKuyruk::getOn() {
    return on;
}
