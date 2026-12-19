#ifndef esport
#define esport

#include <iostream>

using namespace std;

struct Tim {
  string namaTim;
  string asalKampus;
  string pelatih;
};

struct Pemain {
  string id;
  string nickname;
  string role;
  double poin;
};

struct AsalInfo {
  string nae;
};

typedef struct elmTim *adrTim;
typedef struct elmPemain *adrPemain;

struct elmTim {
  Tim info;
  adrTim next;
  adrTim prev;
  adrPemain firstPemain;
};

struct elmPemain {
  Pemain info;
  adrPemain next;
  adrPemain prev;
};

struct List {
  adrTim first;
  adrTim last;
};

void createListTim(List &L);
bool isEmptyTim(List L);
bool isEmptyPemain(adrTim p);
adrTim createElemenTim(Tim x);
adrPemain createElemenPemain(Pemain x);
void addTim(List &L, adrTim p);
void addPemain(adrTim &p, adrPemain q);
void displayList(List L);

#endif