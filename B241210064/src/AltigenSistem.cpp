

/**       
* @file  B241210064
* @description Altıgen yerleşim kuyruk mantığının uygulaması
* @course  1.öğretim b grubu
* @assignment  2.ödev
* @date  10.12.2025
* @author  elif.dogan20@ogr.sakarya.edu.tr
*/ 
#include "../include/AltigenSistem.h"
#include <iostream>

using namespace std;

AltigenSistem::AltigenSistem(int sayi) {
    altigenSayisi = sayi;
    altigenler = new AltigenKuyruk[altigenSayisi];
}

AltigenSistem::~AltigenSistem() {
    delete[] altigenler;
}
void AltigenSistem::altigenleriYazdir() {
    for (int i = 0; i < altigenSayisi; i++) {
        cout << "Altigen " << i + 1 << ": ";
        altigenler[i].yazdir();
        cout << endl;
    }
}
AltigenKuyruk& AltigenSistem::altigenGetir(int index) {
    return altigenler[index];
}
int AltigenSistem::altigenSayisiniGetir() const {
    return altigenSayisi;
}

