#include "adt.h"
#include <iostream>

using namespace std;

int main() {
    ListTim LT;
    ListJadwal LJ;

    createListTim(LT);

    masukkanData(LT);

    createListJadwal(LJ);

    buatJadwal(LT, LJ);

    lihatJadwal(LJ);

    cout << endl;
    mulaiPertandingan(LJ);

    lihatJadwal(LJ);
}
