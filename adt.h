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

// Function And Procedure Parent (TIM)
void createListTim(ListTim &LP);
bool isEmptyListTim(ListTim LP);
adrTim createNewNodeTim(string namaTim, string asalKampus, string pelatih); // -> List Pemain terbuat juag disini
void insertNodeToListTim(ListTim &LP, adrTim newNode); // --> untuk insert kita pakai insert last
adrTim findTim(ListTim LP, string dicari);

// Function And Procedure Child (PEMAIN)
adrPemain createNewNodePemain(int ID, string nickname, string role, double poin);

// Function And Procedure MAIN
void tampilkanMenu();

#endif
