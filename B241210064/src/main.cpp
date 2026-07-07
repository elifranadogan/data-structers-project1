
/**       
* @file  B241210064
* @description Altıgen yerleşim kuyruk mantığının uygulaması
* @course  1.öğretim b grubu
* @assignment  2.ödev
* @date  10.12.2025
* @author  elif.dogan20@ogr.sakarya.edu.tr
*/ 
#include <iostream>
#include <fstream>
#include <string>

#include "../include/AltigenSistem.h"
#include "../include/IkiliAramaAgaci.h"

using namespace std;
bool hizliMod = false;


int main() {
    ifstream dosya("Data.txt");

    if (!dosya.is_open()) {
        cout << "Data.txt dosyasi acilamadi!" << endl;
        return 1;
    }

    int satirSayisi = 0;
    string satir;

    while (getline(dosya, satir)) {
        if (satir.size() > 0) {
            satirSayisi++;
        }
    }

    dosya.close();

    int altigenSayisi = satirSayisi / 6;
    if (satirSayisi % 6 != 0) {
        altigenSayisi++;
    }

    cout << "Toplam altigen sayisi: " << altigenSayisi << endl;

    AltigenSistem sistem(altigenSayisi);
    sistem.altigenleriYazdir();

        dosya.open("Data.txt");

    int mevcutAltigen = 0;
    int agacSayaci = 0;

    while (getline(dosya, satir)) {
        if (satir.size() == 0)
            continue;

        IkiliAramaAgaci* agac = new IkiliAramaAgaci();

        int sayi = 0;
        for (size_t i = 0; i <= satir.size(); i++) {
             if (i == satir.size() || satir[i] == ' ') {

                agac->ekle(sayi);
                sayi = 0;
            } else {
                sayi = sayi * 10 + (satir[i] - '0');
            }
        }

        sistem.altigenGetir(mevcutAltigen).ekle(agac);

        agacSayaci++;

        if (agacSayaci % 6 == 0) {
            mevcutAltigen++;
        }

        system("cls");
        sistem.altigenleriYazdir();
    }

    dosya.close();

    int turSayisi;
    cout << "Kac tur calissin: ";
    cin >> turSayisi;
    cout << "Hizli mod (1 = evet, 0 = hayir): ";
    cin >> hizliMod;


       int aktifAltigen = 0;

    for (int tur = 1; tur <= turSayisi; tur++) {
        if (!hizliMod){
        system("cls");
        cout << "Tur: " << tur << endl;
        }

        AltigenKuyruk& mevcut = sistem.altigenGetir(aktifAltigen);
        IkiliAramaAgaci* cikartilan = nullptr;

        if (tur % 2 == 1) {
            cikartilan = mevcut.cikarNormal();
        } else {
            cikartilan = mevcut.cikarOncelikli();
        }

if (cikartilan != nullptr) {

    int sagAltigen = (aktifAltigen + 1) % sistem.altigenSayisiniGetir();
    AltigenKuyruk& hedefKuyruk = sistem.altigenGetir(sagAltigen);

    int dugumSayisi = 0;
    int* postDizi = cikartilan->postorderDizi(dugumSayisi);

    KuyrukDugumu* gez = hedefKuyruk.getOn();
    int agacSayisi = 0;

  
    while (gez != nullptr) {
        agacSayisi++;
        gez = gez->sonraki;
    }

    gez = hedefKuyruk.getOn();

    for (int i = 0; i < dugumSayisi; i++) {

        if (gez != nullptr) {
            gez->agac->ekle(postDizi[i]);
            gez = gez->sonraki;
        }
        else if (agacSayisi < 6) {
            IkiliAramaAgaci* yeniAgac = new IkiliAramaAgaci();
            yeniAgac->ekle(postDizi[i]);
            hedefKuyruk.ekle(yeniAgac);
            agacSayisi++;
        }
    
    }

    delete[] postDizi;
    delete cikartilan;
}

        if (!hizliMod) {
        sistem.altigenleriYazdir();
        }

        aktifAltigen++;
        if (aktifAltigen >= sistem.altigenSayisiniGetir()) {
            aktifAltigen = 0;
        }

       if (!hizliMod) {
       system("pause");
        }

    }
    system("cls");
    cout << "SON DURUM (" << turSayisi << ". tur):" << endl;
    sistem.altigenleriYazdir();


    return 0;
}
