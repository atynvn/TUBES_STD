#include "adt.h"

using namespace std;

int main() {
    ListTim LT;
    ListJadwal LJ;

    createListTim(LT);

    masukkanData(LT);

    createListJadwal(LJ);

    buatJadwal(LT, LJ);

    lihatJadwal(LJ);
}
