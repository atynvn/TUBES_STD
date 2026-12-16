#include "adt.h"

void createListTim(List &L) {
  L.first = nullptr;
  L.last = nullptr;
}

bool isEmptyTim(List L) { return L.first == nullptr && L.last == nullptr; }

bool isEmptyPemain(adrTim p) { return p->firstPemain == nullptr; }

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
