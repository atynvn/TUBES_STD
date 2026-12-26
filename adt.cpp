#include "adt.h"

void createListTim(List &L) {
  L.first = nullptr;
  L.last = nullptr;
}

bool isEmptyTim(List L) { 
  return L.first == nullptr && L.last == nullptr; 
}

bool isEmptyPemain(adrTim p) {
   return p->firstPemain == nullptr; 
}

adrTim createElemenTim(Tim x) {
  adrTim newNode;
  newNode = new elmTim;
  newNode->info = x;
  newNode->next = nullptr;
  newNode->prev = nullptr;
  newNode->firstPemain = nullptr;
  return newNode;
}

adrPemain createElemenPemain(Pemain x) {
  adrPemain newNode;
  newNode = new elmPemain;
  newNode->info = x;
  newNode->next = nullptr;
  newNode->prev = nullptr;
  return newNode;
}

void addTim(List &L, adrTim p) {
  if (isEmptyTim(L)) {
    L.first = p;
    L.last = p;
  } else {
    p->prev = L.last;
    L.last->next = p;
    L.last = p;
  }
}

void addPemain(adrTim &p, adrPemain q) {
  if (isEmptyPemain(p)) {
    p->firstPemain = q;
  } else {
    adrPemain loop;
    loop = p->firstPemain;
    while (loop->next != nullptr) {
      loop = loop->next;
    }
    q->prev = loop;
    loop->next = q;
  }
}

void displayList(List L) {
  adrTim loop;
  adrPemain P;
  loop = L.first;
  while (loop != nullptr) {
    cout << "Nama Tim: " << loop->info.namaTim
         << " | Asal Kampus: " << loop->info.asalKampus
         << " | Pelatih: " << loop->info.pelatih << endl;
    cout << "List Pemain: " << endl;
    P = loop->firstPemain;
    while (P != nullptr) {
      cout << "ID : " << P->info.id << endl;
      cout << "Nickname: " << P->info.nickname << endl;
      cout << "Role: " << P->info.role << endl;
      cout << "Point: " << P->info.poin << endl;
      cout << endl;
    }
    cout << endl;
    P = P->next;
  }
}