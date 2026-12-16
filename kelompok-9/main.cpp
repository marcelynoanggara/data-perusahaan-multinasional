#include "multilist.h"

// Definisi variabel global
Perusahaan* headPerusahaan = nullptr;
Produk* headProduk = nullptr;
Relasi* headRelasi = nullptr;

void muatDataContoh() {
    insertPerusahaanLast(buatPerusahaan(1, "Toyota", "Jepang", 300));
    insertPerusahaanLast(buatPerusahaan(2, "Samsung", "Korea Selatan", 220));
    insertPerusahaanLast(buatPerusahaan(3, "Yamaha", "Jepang", 150));
    insertPerusahaanLast(buatPerusahaan(4, "Allianz", "Jerman", 180));

    insertProdukFirst(buatProduk(1, "Mobil", "barang"));
    insertProdukFirst(buatProduk(2, "TV", "barang"));
    insertProdukFirst(buatProduk(3, "Kamera", "barang"));
    insertProdukFirst(buatProduk(4, "Asuransi", "jasa"));

    insertRelasiLast(buatRelasi(cariPerusahaan(1), cariProduk(1), true));
    insertRelasiLast(buatRelasi(cariPerusahaan(2), cariProduk(2), true));
    insertRelasiLast(buatRelasi(cariPerusahaan(2), cariProduk(1), false));
    insertRelasiLast(buatRelasi(cariPerusahaan(3), cariProduk(3), false));
    insertRelasiLast(buatRelasi(cariPerusahaan(4), cariProduk(4), true));
}

int main() {
    muatDataContoh();

    int pilihan, id;
    do {
        cout << "\n=== MENU DATA PERUSAHAAN MULTINASIONAL ===" << endl;
        cout << "1. Tambah perusahaan" << endl;
        cout << "2. Tambah produk" << endl;
        cout << "3. Tambah relasi" << endl;
        cout << "4. Hapus perusahaan" << endl;
        cout << "5. Hapus produk" << endl;
        cout << "6. Tampil semua perusahaan" << endl;
        cout << "7. Tampil produk dari satu perusahaan" << endl;
        cout << "8. Tampil perusahaan dari satu produk" << endl;
        cout << "9. Top 3 perusahaan" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilihan: ";
        if (!(cin >> pilihan)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Pilihan tidak valid." << endl;
            continue;
        }

        switch (pilihan) {
            case 1:
                tambahPerusahaan();
                break;
            case 2:
                tambahProduk();
                break;
            case 3:
                tentukanRelasi();
                break;
            case 4:
                cout << "Masukkan ID Perusahaan yang akan dihapus: ";
                cin >> id;
                hapusPerusahaan(id);
                break;
            case 5:
                cout << "Masukkan ID Produk yang akan dihapus: ";
                cin >> id;
                hapusProduk(id);
                break;
            case 6:
                tampilSemuaPerusahaan();
                break;
            case 7:
                tampilChildDariParent();
                break;
            case 8:
                tampilParentDariChild();
                break;
            case 9:
                tampilTop3();
                break;
            case 0:
                cout << "Keluar dari program." << endl;
                break;
            default:
                cout << "Pilihan tidak valid." << endl;
        }
    } while (pilihan != 0);

    return 0;
}
