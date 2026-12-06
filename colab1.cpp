#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {

    // Deklarasi array menu
    string nama[5] = {"Soto", "Rawon", "Pecel", "Teh", "Kopi"};

    int harga[5] = {15000, 20000, 10000, 3000, 5000};
    int beratMenu[5] = {300, 350, 250, 200, 200};
    int kaloriMenu[5] = {300, 400, 350, 50, 70};

    int jumlah[5];

    // Deklarasi variabel
    int total, berat, kalori;
    int diskon, totalBayar;
    int bayar, kembalian;
    int uangMasuk;

    string input;
    char ulang;

        // Tampilan pembuka
    cout << "====================================" << endl;
    cout << "                                    " << endl;
    cout << "      SELAMAT DATANG DI TOKO " << endl;
    cout << "            SETO RAWON" << endl;
    cout << "                                    " << endl;
    cout << "====================================" << endl;

    cout << "\nNikmati berbagai pilihan makanan dan minuman kami!" << endl;
    cout << "Enjoy our various selections of food and drinks!" << endl;

    cout << "\nTekan Enter untuk melanjutkan...";
    getline(cin, input);

    do {

        // Reset data pesanan
        total = 0;
        berat = 0;
        kalori = 0;
        diskon = 0;
        totalBayar = 0;
        bayar = 0;
        kembalian = 0;

        for (int i = 0; i < 5; i++) {
            jumlah[i] = 0;
        }

        // Menampilkan menu
        cout << "\n====================================" << endl;
        cout << "          MENU RESTORAN" << endl;
        cout << "         RESTAURANT MENU" << endl;
        cout << "====================================" << endl;

        cout << "\n--- MAKANAN ---" << endl;

        cout << "\n1. Soto  : Rp15.000 (300 gram | 300 kkal)" << endl;
        cout << "   Soto adalah makanan berkuah dengan potongan ayam, bihun, dan sayuran." << endl;
        cout << "  (Soto is a traditional soup containing chicken pieces, rice vermicelli, and vegetables)." << endl;
        
        cout << "\n2. Rawon : Rp20.000 (350 gram | 400 kkal)" << endl;
        cout << "   Rawon adalah makanan berkuah hitam khas Jawa Timur dengan daging sapi." << endl;
        cout << "  (Rawon is a traditional East Javanese black soup made with beef)." << endl;
        
        cout << "\n3. Pecel : Rp10.000 (250 gram | 350 kkal)" << endl;
        cout << "   Pecel adalah makanan berupa sayuran rebus dengan bumbu kacang." << endl;
        cout << "  (Pecel is a traditional dish consisting of boiled vegetables served with peanut sauce)." << endl;

        cout << "\n--- MINUMAN ---" << endl;

        cout << "\n4. Teh   : Rp3.000 (200 gram | 50 kkal)" << endl;
        cout << "   Teh adalah minuman yang dibuat dari seduhan daun teh." << endl;
        cout << "  (Tea is a beverage made from brewed tea leaves)." << endl;

        cout << "\n5. Kopi  : Rp5.000 (200 gram | 70 kkal)" << endl;
        cout << "   Kopi adalah minuman yang dibuat dari biji kopi." << endl;
        cout << "  (Coffee is a beverage made from coffee beans)." << endl;

        cout << "====================================" << endl;

        // Input pesanan
        cout << "\n--- INPUT PESANAN ---" << endl;
        cout << "Masukkan 0 jika tidak memesan." << endl;

        for (int i = 0; i < 5; i++) {

            while (true) {

                cout << "Jumlah " << nama[i] << " : ";
                getline(cin, input);

                stringstream ss(input);
                char sisa;

                if (!(ss >> jumlah[i]) || (ss >> sisa)) {
                    cout << "Input tidak valid! Masukkan angka." << endl;
                }
                else if (jumlah[i] < 0) {
                    cout << "Jumlah tidak boleh negatif!" << endl;
                }
                else {
                    break;
                }
            }
        }

        // Menghitung total harga, berat, dan kalori
        for (int i = 0; i < 5; i++) {

            total = total + (jumlah[i] * harga[i]);
            berat = berat + (jumlah[i] * beratMenu[i]);
            kalori = kalori + (jumlah[i] * kaloriMenu[i]);

        }

        // Menghitung diskon
        if (total > 100000) {
            diskon = total * 1 / 100;
        }
        else {
            diskon = 0;
        }

        // Menghitung total pembayaran
        totalBayar = total - diskon;

        // Menampilkan struk
        cout << "\n====================================" << endl;
        cout << "          STRUK PEMBELIAN" << endl;
        cout << "          PURCHASE RECEIPT" << endl;
        cout << "====================================" << endl;

        cout << "\n--- DETAIL PESANAN ---" << endl;
        cout << "--- ORDER DETAILS ---" << endl;

        for (int i = 0; i < 5; i++) {

            if (i < 3) {
                cout << nama[i] << " : " << jumlah[i] << " porsi" << endl;
            }
            else {
                cout << nama[i] << " : " << jumlah[i] << " gelas" << endl;
            }

        }

        cout << "\n--- TOTAL KONSUMSI ---" << endl;

        cout << "Total Berat  : " << berat << " gram" << endl;
        cout << "Total Kalori : " << kalori << " kkal" << endl;

        cout << "\n--- RINCIAN HARGA ---" << endl;
        cout << "--- PRICE DETAILS ---" << endl;

        for (int i = 0; i < 5; i++) {

            cout << "Harga " << nama[i] << " : Rp"
                 << jumlah[i] * harga[i] << endl;

        }

        cout << "------------------------------------" << endl;

        cout << "Total Belanja (Total Purchase) : Rp" << total << endl;
        cout << "Diskon (Discount)              : Rp" << diskon << endl;
        cout << "Total Bayar (Total Payment)    : Rp" << totalBayar << endl;

        cout << "------------------------------------" << endl;

        // Pembayaran sampai lunas
        bayar = 0;

        while (bayar < totalBayar) {

            cout << "\nUang Pembayaran (Payment) : Rp";

            getline(cin, input);

            stringstream ss(input);
            char sisa;

            if (!(ss >> uangMasuk) || (ss >> sisa)) {
                cout << "Input tidak valid! Masukkan angka." << endl;
            }
            else if (uangMasuk <= 0) {
                cout << "Pembayaran harus lebih dari 0!" << endl;
            }
            else {

                bayar = bayar + uangMasuk;

                if (bayar < totalBayar) {

                    cout << "Total Uang Masuk : Rp" << bayar << endl;

                    cout << "Uang Kurang : Rp"
                         << totalBayar - bayar << endl;

                    cout << "Silakan lakukan pembayaran tambahan." << endl;
                }
            }
        }

        // Jika pembayaran sudah lunas
        kembalian = bayar - totalBayar;

        cout << "\n====================================" << endl;
        cout << "       PEMBAYARAN BERHASIL" << endl;
        cout << "====================================" << endl;

        cout << "Total Pembayaran : Rp" << totalBayar << endl;
        cout << "Total Uang Masuk : Rp" << bayar << endl;
        cout << "Kembalian        : Rp" << kembalian << endl;
        cout << "Status           : LUNAS" << endl;

        cout << "====================================" << endl;
        cout << "     TERIMA KASIH TELAH MEMESAN" << endl;
        cout << "       THANK YOU FOR ORDERING" << endl;
        cout << "====================================" << endl;

        // Pemesanan ulang
        while (true) {

            cout << "\nApakah ingin memesan lagi? (Order Again) (Y/N): ";

            getline(cin, input);

            if (input == "Y" || input == "y" ||
                input == "N" || input == "n") {

                ulang = input[0];
                break;

            }
            else {

                cout << "Pilihan tidak valid! Masukkan Y atau N." << endl;

            }
        }

    } while (ulang == 'Y' || ulang == 'y');

    cout << "\nTerima kasih sudah memesan!" << endl;
    cout << "Thank you!" << endl;

    system("pause");
    return 0;
}
