#include <iostream>
using namespace std;

// Deklarasi variabel global
int soto, rawon, pecel;
int teh, kopi;

int total, berat, kalori;
int diskon, totalBayar;
int bayar, kembalian;

// Fungsi menampilkan menu
void tampilMenu() {
    cout << "\n====================================" << endl;
    cout << "          MENU RESTORAN" << endl;
    cout << "====================================" << endl;

    cout << "\n--- MAKANAN ---" << endl;

    cout << "1. Soto  : Rp15.000 (300 gram | 300 kkal)" << endl;
    cout << "   Soto adalah makanan berkuah dengan potongan ayam, bihun, dan sayuran." << endl;

    cout << "\n2. Rawon : Rp20.000 (350 gram | 400 kkal)" << endl;
    cout << "   Rawon adalah makanan berkuah hitam khas Jawa Timur dengan daging sapi." << endl;

    cout << "\n3. Pecel : Rp10.000 (250 gram | 350 kkal)" << endl;
    cout << "   Pecel adalah makanan berupa sayuran rebus dengan bumbu kacang." << endl;

    cout << "\n--- MINUMAN ---" << endl;

    cout << "4. Teh   : Rp3.000 (200 gram | 50 kkal)" << endl;
    cout << "   Teh adalah minuman dari seduhan daun teh." << endl;

    cout << "\n5. Kopi  : Rp5.000 (200 gram | 70 kkal)" << endl;
    cout << "   Kopi adalah minuman dari biji kopi." << endl;

    cout << "====================================" << endl;
}

// Fungsi input pesanan
void inputPesanan() {
    cout << "\nMasukkan jumlah pesanan" << endl;
    cout << "(Masukkan 0 jika tidak memesan)" << endl;

    cout << "Jumlah Soto  : ";
    cin >> soto;

    cout << "Jumlah Rawon : ";
    cin >> rawon;

    cout << "Jumlah Pecel : ";
    cin >> pecel;

    cout << "Jumlah Teh   : ";
    cin >> teh;

    cout << "Jumlah Kopi  : ";
    cin >> kopi;
}

// Fungsi menghitung total
void hitungTotal() {

    // Menghitung harga
    total = (soto * 15000) +
            (rawon * 20000) +
            (pecel * 10000) +
            (teh * 3000) +
            (kopi * 5000);

    // Menghitung berat
    berat = (soto * 300) +
            (rawon * 350) +
            (pecel * 250) +
            (teh * 200) +
            (kopi * 200);

    // Menghitung kalori
    kalori = (soto * 300) +
             (rawon * 400) +
             (pecel * 350) +
             (teh * 50) +
             (kopi * 70);

    // Menghitung diskon
    if (total > 100000) {
        diskon = total * 1 / 100;
    }
    else {
        diskon = 0;
    }

    // Menghitung total setelah diskon
    totalBayar = total - diskon;
}

// Fungsi menampilkan struk
void tampilStruk() {

    cout << "\n====================================" << endl;
    cout << "          STRUK PEMBELIAN" << endl;
    cout << "====================================" << endl;

    cout << "\n--- DETAIL PESANAN ---" << endl;

    cout << "Soto  : " << soto << " porsi" << endl;
    cout << "Rawon : " << rawon << " porsi" << endl;
    cout << "Pecel : " << pecel << " porsi" << endl;
    cout << "Teh   : " << teh << " gelas" << endl;
    cout << "Kopi  : " << kopi << " gelas" << endl;

    cout << "\n--- TOTAL KONSUMSI ---" << endl;
    cout << "Total Berat  : " << berat << " gram" << endl;
    cout << "Total Kalori : " << kalori << " kkal" << endl;

    cout << "\n--- RINCIAN HARGA ---" << endl;

    cout << "Harga Soto  : Rp" << soto * 15000 << endl;
    cout << "Harga Rawon : Rp" << rawon * 20000 << endl;
    cout << "Harga Pecel : Rp" << pecel * 10000 << endl;
    cout << "Harga Teh   : Rp" << teh * 3000 << endl;
    cout << "Harga Kopi  : Rp" << kopi * 5000 << endl;

    cout << "------------------------------------" << endl;
    cout << "Total Belanja : Rp" << total << endl;
    cout << "Diskon (1%)   : Rp" << diskon << endl;
    cout << "Total Bayar   : Rp" << totalBayar << endl;

    cout << "------------------------------------" << endl;

    // Input pembayaran
    cout << "Uang Pembayaran : Rp";
    cin >> bayar;

    if (bayar >= totalBayar) {
        kembalian = bayar - totalBayar;

        cout << "Kembalian       : Rp" << kembalian << endl;
        cout << "Status          : Pembayaran berhasil" << endl;
    }
    else {
        cout << "Uang Kurang     : Rp" << totalBayar - bayar << endl;
        cout << "Status          : Pembayaran belum lunas" << endl;
    }

    cout << "====================================" << endl;
    cout << "       TERIMA KASIH TELAH MEMESAN" << endl;
    cout << "====================================" << endl;
}

// Program utama
int main() {

    char ulang;

    do {

        // Reset data pesanan
        soto = 0;
        rawon = 0;
        pecel = 0;
        teh = 0;
        kopi = 0;

        total = 0;
        berat = 0;
        kalori = 0;
        diskon = 0;
        totalBayar = 0;
        bayar = 0;
        kembalian = 0;

        // Menjalankan fungsi
        tampilMenu();
        inputPesanan();
        hitungTotal();
        tampilStruk();

        cout << "\nApakah ingin memesan lagi? (Y/N): ";
        cin >> ulang;

    } while (ulang == 'Y' || ulang == 'y');

    cout << "\nTerima kasih sudah memesan!" << endl;

    system("pause");

    return 0;
}
