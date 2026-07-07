#ifndef ALTIGEN_KUYRUK_H
#define ALTIGEN_KUYRUK_H

#include "KuyrukDugumu.h"

class AltigenKuyruk {
private:
    KuyrukDugumu* on;
    KuyrukDugumu* arka;
    int elemanSayisi;

public:
    AltigenKuyruk();

    bool doluMu();
    bool bosMu();

    void ekle(IkiliAramaAgaci* agac);

    IkiliAramaAgaci* cikarNormal();
    IkiliAramaAgaci* cikarOncelikli();

    void yazdir();
    KuyrukDugumu* getOn();

};

#endif
