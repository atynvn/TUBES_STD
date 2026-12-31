#include "adt.h"
#include <iostream>

using namespace std;

// ============================================================================================
// FUNCTION AND PROCEDURE LIST PARENT

void createListTim(ListTim &LP) {
    LP.first = nullptr;
    LP.last = nullptr;
}

bool isEmptyListTim(ListTim LP) {
    return LP.first == nullptr && LP.last == nullptr;
}

adrTim createNewNodeTim(string namaTim, string asalKampus, string pelatih) {
    adrTim newNode;
    newNode->info.namaTim = namaTim;
    newNode->info.asalKampus = asalKampus;
    newNode->info.pelatih = pelatih;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    newNode->firstPemain = nullptr;
    return newNode;
}

void insertNodeToListTim(ListTim &LP, adrTim newNode) {
    if (isEmptyListTim(LP)) {
        LP.first = newNode;
        LP.last = newNode;
    } else {
        newNode->prev = LP.last;
        LP.last->next = newNode;
        LP.last = newNode;
    }
}

adrTim findTim(ListTim LP, string dicari) {
    adrTim mencari;
    mencari = LP.first;
    while (mencari != nullptr) {
        if (mencari->info.namaTim == dicari) {
            return mencari;
        }
        mencari = mencari->next;
    }
    return nullptr;
}
// ============================================================================================

// ============================================================================================
// FUNCTION AND PROCEDURE LIST TIM

adrPemain createNewNodePemain(int ID, string nickname, string role, double poin) {
    adrPemain newNode;
    newNode->info.ID = ID;
    newNode->info.nickname = nickname;
    newNode->info.role = role;
    newNode->info.poin = poin;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    return newNode;
}

// ============================================================================================
