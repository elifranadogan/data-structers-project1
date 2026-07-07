
/**       
* @file  B241210064
* @description Altıgen yerleşim kuyruk mantığının uygulaması
* @course  1.öğretim b grubu
* @assignment  2.ödev
* @date  10.12.2025
* @author  elif.dogan20@ogr.sakarya.edu.tr
*/ 
#include "../include/KuyrukDugumu.h"

KuyrukDugumu::KuyrukDugumu(IkiliAramaAgaci* a) {
   this->agac = a;
this->sonraki = nullptr;
}
