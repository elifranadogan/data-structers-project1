#ifndef KUYRUK_DUGUMU_H
#define KUYRUK_DUGUMU_H

#include "IkiliAramaAgaci.h"

class KuyrukDugumu {
public:
    IkiliAramaAgaci* agac;
    KuyrukDugumu* sonraki;

    KuyrukDugumu(IkiliAramaAgaci* a);
};

#endif
