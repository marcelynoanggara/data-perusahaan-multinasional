#include "multilist.h"
#include <iostream>

// (c) Tentukan relasi perusahaan-produk, insert last di list relasi
void tentukanRelasi() {
    int idPerusahaan, idProduk;
    std::cout << "ID perusahaan: ";
    if (!(std::cin >> idPerusahaan)) { std::cin.clear(); std::cin.ignore(10000, '\n'); return; }
    std::cout << "ID produk: ";
    if (!(std::cin >> idProduk)) { std::cin.clear(); std::cin.ignore(10000, '\n'); return; }

    Perusahaan* P = cariPerusahaan(idPerusahaan);
    Produk* Q = cariProduk(idProduk);
    if (P == nullptr || Q == nullptr) {
        std::cout << "Data tidak ditemukan.\n";
        return;
    }
    for (Relasi* R = headRelasi; R != nullptr; R = R->next) {
        if (R->perusahaan == P && R->produk == Q) {
            std::cout << "Relasi sudah ada.\n";
            return;
        }
    }
    std::string jawab = bacaTeks("Produk andalan? (ya/tidak): ");
    bool andalan = (jawab == "ya" || jawab == "Ya" || jawab == "YA");

    Relasi* baru = new Relasi{P, Q, andalan, nullptr};
    if (headRelasi == nullptr) {
        headRelasi = baru;
    } else {
        Relasi* bantu = headRelasi;
        while (bantu->next != nullptr) bantu = bantu->next;
        bantu->next = baru;
    }
    std::cout << "Relasi berhasil ditentukan.\n";
}

// (f) Tampilkan semua perusahaan beserta produk andalannya
void tampilSemuaPerusahaan() {
    if (headPerusahaan == nullptr) {
        std::cout << "Data kosong.\n";
        return;
    }
    for (Perusahaan* P = headPerusahaan; P != nullptr; P = P->next) {
        std::cout << "[" << P->id << "] " << P->nama << " (" << P->negara
                  << ") omzet " << P->omzet << " miliar USD\n";
        std::cout << "  Produk andalan:\n";
        bool ada = false;
        for (Relasi* R = headRelasi; R != nullptr; R = R->next) {
            if (R->perusahaan == P && R->andalan) {
                std::cout << "  - " << R->produk->nama << "\n";
                ada = true;
            }
        }
        if (!ada) std::cout << "  - (tidak ada)\n";
    }
}

// (i) Top 3 perusahaan berdasarkan omzet
void tampilTop3() {
    if (headPerusahaan == nullptr) {
        std::cout << "Data kosong.\n";
        return;
    }
    Perusahaan* top[3] = {nullptr, nullptr, nullptr};
    for (Perusahaan* P = headPerusahaan; P != nullptr; P = P->next) {
        if (top[0] == nullptr || P->omzet > top[0]->omzet) {
            top[2] = top[1]; top[1] = top[0]; top[0] = P;
        } else if (top[1] == nullptr || P->omzet > top[1]->omzet) {
            top[2] = top[1]; top[1] = P;
        } else if (top[2] == nullptr || P->omzet > top[2]->omzet) {
            top[2] = P;
        }
    }
    std::cout << "=== TOP 3 PERUSAHAAN ===\n";
    for (int i = 0; i < 3; i++) {
        if (top[i] != nullptr) {
            std::cout << i + 1 << ". " << top[i]->nama
                      << " omzet " << top[i]->omzet
                      << " miliar USD, jumlah produk: " << hitungRelasi(top[i]) << "\n";
        }
    }
}
