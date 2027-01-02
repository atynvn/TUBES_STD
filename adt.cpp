#include "adt.h"
#include <iostream>
#include <algorithm>
#include <random>
#include <string>
#include <vector>


using namespace std;

// ============================================================================================
// FUNCTION AND PROCEDURE LIST PARENT

void createListTim(ListTim &LT) {
    LT.first = nullptr;
    LT.last = nullptr;
}

bool isEmptyListTim(ListTim LT) {
    return LT.first == nullptr && LT.last == nullptr;
}

adrTim createNewNodeTim(Tim dataTim) {
    adrTim newNode;
    newNode = new ElmTim;
    newNode->info = dataTim;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    newNode->firstPemain = nullptr;
    return newNode;
}

void insertNodeToListTim(ListTim &LT, adrTim newNode) {
    if (isEmptyListTim(LT)) {
        LT.first = newNode;
        LT.last = newNode;
    } else {
        newNode->prev = LT.last;
        LT.last->next = newNode;
        LT.last = newNode;
    }
}

adrTim findTim(ListTim LT, string dicari) {
    adrTim mencari;
    mencari = LT.first;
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

adrPemain createNewNodePemain(Pemain dataPemain) {
    adrPemain newNode;
    newNode = new ElmPemain;
    newNode->info = dataPemain;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    return newNode;
}

void insertNodeToListPemain(adrTim &LP, adrTim tim, adrPemain nodePemain) {
    if (LP->firstPemain == nullptr) {
        LP->firstPemain = nodePemain;
    } else {
        adrPemain cariNodeAkhir;
        cariNodeAkhir = LP->firstPemain;
        while (cariNodeAkhir->next != nullptr) {
            cariNodeAkhir = cariNodeAkhir->next;
        }
        nodePemain->prev = cariNodeAkhir;
        cariNodeAkhir->next = nodePemain;
    }
}


// ============================================================================================
// FUNCTION AND PROCEDURE LIST JADWAL

void createListJadwal(ListJadwal &LJ) {
    LJ.first = nullptr;
    LJ.last = nullptr;
}

bool isEmptyListJadwal(ListJadwal LJ) {
    return LJ.first == nullptr && LJ.last == nullptr;
}

adrJadwal createNewNodeJadwal(Jadwal dataJadwal) {
    adrJadwal newNode;
    newNode = new ElmJadwal;
    newNode->info = dataJadwal;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    return newNode;
}

void insertNodeToListJadwal(ListJadwal &LJ, adrJadwal newNode) {
    if (isEmptyListJadwal(LJ)) {
        LJ.first = newNode;
        LJ.last = newNode;
    } else {
        newNode->prev = LJ.last;
        LJ.last->next = newNode;
        LJ.last = newNode;
    }
}

void buatJadwal(ListTim LT, ListJadwal &LJ) {
    if (isEmptyListTim(LT)) {
        cout << "Tidak ada Tim yang bertanding" << endl;
        return;
    }

    vector<string> namaTimAcak;
    adrTim curr = LT.first;
    while (curr != nullptr) {
        namaTimAcak.push_back(curr->info.namaTim);
        curr = curr->next;
    }

    if (namaTimAcak.size() % 2 != 0) {
        cout << "Jadwal tidak bisa di buat, ";
        cout << "Jumlah tim ganjil (Tidak memenuhi syarat)" << endl;
        return;
    }

    random_device rd;
    mt19937 rng(rd());
    shuffle(namaTimAcak.begin(), namaTimAcak.end(), rng);

    int nomorPertandingan = 1;
    for (int i = 0; i < namaTimAcak.size(); i+=2) {
        Jadwal dataJadwal;
        dataJadwal.idPertandingan = nomorPertandingan;
        dataJadwal.tim1 = namaTimAcak[i];
        dataJadwal.tim2 = namaTimAcak[i + 1];
        dataJadwal.sudahMain = false;
        dataJadwal.skorTim1 = 0;
        dataJadwal.skorTim2 = 0;
        dataJadwal.pemenang = "-";

        adrJadwal newNode;
        newNode = createNewNodeJadwal(dataJadwal);
        insertNodeToListJadwal(LJ, newNode);

        nomorPertandingan++;
    }

    cout << "Jadwal pertandingan berhasil dibuat dan disimpan" << endl;
}

void lihatJadwal(ListJadwal LJ) {
    if (isEmptyListJadwal(LJ)) {
        cout << "Belum ada jadwal pertandingan" << endl;
        return;
    }

    cout << "========================================================================" << endl;
    cout << "DAFTAR JADWAL PERTANDINGAN" << endl;
    cout << "========================================================================" << endl;

    adrJadwal curr;
    curr = LJ.first;
    while (curr != nullptr) {
        cout << "Match #" << curr->info.idPertandingan << " | "
                     << curr->info.tim1 << " VS " << curr->info.tim2
                     << " | Status: " << (curr->info.sudahMain ? "Sudah Main" : "Belum Main")
                     << " | Pemenang: " << curr->info.pemenang << endl;
        curr = curr->next;
    }

    cout << "========================================================================" << endl;
}

// ============================================================================================

// ============================================================================================

void tampilkanMenu() {
    cout << "========================================================================" << endl;
    cout << "MENU-MENU PADA APLIKASI" << endl;
    cout << "========================================================================" << endl;
    cout << "1. Buat Jadwal Mingguan" << endl;
    cout << "2. Mulai Pertandingan" << endl;
    cout << "3. Lihat Peringkat" << endl;
    cout << "4. Lihat MVP (Most Valuable Player)" << endl;
    cout << "5. Lihat Poin Tertinggi Pemain Tiap Tim" << endl;
    cout << "6. Liat Anggota Pemain Tiap Tim" << endl;
    cout << "========================================================================" << endl;
}

void masukkanData(ListTim &LT) {
    adrTim newNode;
    Tim dataTim;

    dataTim.namaTim = "Broken Heart";
    dataTim.asalKampus = "Universitas Airlangga";
    dataTim.pelatih = "Donny Purwanto";
    newNode = createNewNodeTim(dataTim);
    insertNodeToListTim(LT, newNode);

    dataTim.namaTim = "Destroyer";
    dataTim.asalKampus = "Universitas Brawijaya";
    dataTim.pelatih = "Arian Widyaputra";
    newNode = createNewNodeTim(dataTim);
    insertNodeToListTim(LT, newNode);

    dataTim.namaTim = "Auto Win";
    dataTim.asalKampus = "Universitas Negeri Surabaya";
    dataTim.pelatih = "Cahyo Wijawa";
    newNode = createNewNodeTim(dataTim);
    insertNodeToListTim(LT, newNode);

    dataTim.namaTim = "Avengers";
    dataTim.asalKampus = "Universitas Sebelas Maret";
    dataTim.pelatih = "Ruddy Gunawan";
    newNode = createNewNodeTim(dataTim);
    insertNodeToListTim(LT, newNode);

    dataTim.namaTim = "Fantastic 5";
    dataTim.asalKampus = "Universitas Gadjah Mada";
    dataTim.pelatih = "Fahri Ramadhan";
    newNode = createNewNodeTim(dataTim);
    insertNodeToListTim(LT, newNode);

    dataTim.namaTim = "Justice Society";
    dataTim.asalKampus = "Universitas Indonesia";
    dataTim.pelatih = "Ricardo Ferdinan";
    newNode = createNewNodeTim(dataTim);
    insertNodeToListTim(LT, newNode);
}

void mulaiPertandingan(ListJadwal &LJ) {
    if (isEmptyListJadwal(LJ)) {
        cout << "Jadwal pertandingan tidak tersedia, Silahkan buat jadwal terlebih dahulu" << endl;
        return;
    }

    adrJadwal curr;
    bool adaPertandinganBaru;
    curr = LJ.first;
    adaPertandinganBaru = false;

    cout << "========================================================================" << endl;
    cout << "MULAI PERTANDINGAN (BO3)" << endl;
    cout << "========================================================================" << endl;

    while (curr != nullptr) {
        if (!curr->info.sudahMain) {
            adaPertandinganBaru = true;
            int pilihanSkor;

            cout << "\nMatch #" << curr->info.idPertandingan << ": ";
            cout << curr->info.tim1 << " VS " << curr->info.tim2 << endl;
            cout << "Pilihan hasil akhir pertandingan:" << endl;
            cout << "1. 2 - 0 -> Pemenang: " << curr->info.tim1 << endl;
            cout << "2. 2 - 1 -> Pemenang: " << curr->info.tim1 << endl;
            cout << "3. 0 - 2 -> Pemenang: " << curr->info.tim2 << endl;
            cout << "4. 1 - 2 -> Pemenang: " << curr->info.tim2 << endl;
            cout << "\nMasukkan pilihan (1-4): ";
            cin >> pilihanSkor;

            if (pilihanSkor == 1) {
                curr->info.skorTim1 = 2;
                curr->info.skorTim2 = 0;
                curr->info.pemenang = curr->info.tim1;
            } else if (pilihanSkor == 2) {
                curr->info.skorTim1 = 2;
                curr->info.skorTim2 = 1;
                curr->info.pemenang = curr->info.tim1;
            } else if (pilihanSkor == 3) {
                curr->info.skorTim1 = 0;
                curr->info.skorTim2 = 2;
                curr->info.pemenang = curr->info.tim2;
            } else if (pilihanSkor == 4) {
                curr->info.skorTim1 = 1;
                curr->info.skorTim2 = 2;
                curr->info.pemenang = curr->info.tim2;
            } else {
                cout << "Pilihan tidak valid" << endl;
                continue;
            }

            curr->info.sudahMain = true;
            cout << "Hasil tercatat: " << curr->info.tim1 << " (" << curr->info.skorTim1
                    << ") - (" << curr->info.skorTim2 << ") " << curr->info.tim2
                    << " | Pemenang: " << curr->info.pemenang << endl;
        }

        curr = curr->next;
    }

    if (!adaPertandinganBaru) {
        cout << "Semua pertandingan pada jadwal ini telah selesai dimainkan" << endl;
    }
    cout << "========================================================================" << endl;
}
