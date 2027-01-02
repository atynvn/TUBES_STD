#ifndef E_Sport
#define E_Sport

#include <string>

using namespace std;

struct Tim {
    string namaTim;
    string asalKampus;
    string pelatih;
};

struct Pemain {
    int ID;
    string nickname;
    string role;
    double poin;
};

typedef struct ElmTim *adrTim;
typedef struct ElmPemain *adrPemain;

struct ElmTim {
    Tim info;
    adrTim next;
    adrTim prev;
    adrPemain firstPemain; //--> LIST CHILD
};

struct ElmPemain {
    Pemain info;
    adrPemain next;
    adrPemain prev;
};

struct ListTim {
    adrTim first;
    adrTim last;
};

// Struktur data untuk menyimpan jadwal pertandingan

typedef struct ElmJadwal *adrJadwal;

struct Jadwal {
    int idPertandingan;
    string tim1;
    string tim2;
    int skorTim1;
    int skorTim2;
    bool sudahMain;
    string pemenang;
};

struct ElmJadwal {
    Jadwal info;
    adrJadwal next;
    adrJadwal prev;
};

struct ListJadwal {
    adrJadwal first;
    adrJadwal last;
};

// Function And Procedure List Tim
void createListTim(ListTim &LT);
bool isEmptyListTim(ListTim LT);
adrTim createNewNodeTim(Tim dataTim); // -> List Pemain terbuat juga disini
void insertNodeToListTim(ListTim &LT, adrTim newNode); // --> untuk insert kita pakai insert last
adrTim findTim(ListTim LT, string dicari);

// Function And Procedure List Pemain
adrPemain createNewNodePemain(Pemain dataPemain);
void insertNodeToListPemain(adrTim &LP, adrTim tim, adrPemain nodePemain);

// Function And Procedure List Jadwal
void createListJadwal(ListJadwal &LJ);
bool isEmptyListJadwal(ListJadwal LJ);
adrJadwal createNewNodeJadwal(Jadwal dataJadwal);
void insertNodeToListJadwal(ListJadwal &LJ, adrJadwal newNode);
void buatJadwal(ListTim LT, ListJadwal &LJ);

// Function And Procedure MAIN
void tampilkanMenu();
void masukkanData(ListTim &LT);
void lihatJadwal(ListJadwal LJ);
void mulaiPertandingan(ListJadwal &LJ);

#endif
