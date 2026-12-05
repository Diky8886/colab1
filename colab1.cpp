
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

    string input;
    char ulang;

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
        cout << "          RESTAURANT MENU" << endl;
        cout << "====================================" << endl;

        cout << "\n--- MAKANAN / FOOD ---" << endl;

        cout << "\n1. Soto : Rp15.000 (300 gram | 300 kkal)" << endl;
        cout << "Deskripsi / Description: Soto adalah makanan berkuah dengan potongan ayam, bihun, dan sayuran. / Soto is a traditional Indonesian soup with chicken, rice vermicelli, and vegetables." << endl;

        cout << "\n2. Rawon : Rp20.000 (350 gram | 400 kkal)" << endl;
        cout << "Deskripsi / Description: Rawon adalah makanan berkuah hitam khas Jawa Timur dengan daging sapi. / Rawon is a traditional East Javanese black soup made with beef." << endl;

        cout << "\n3. Pecel : Rp10.000 (250 gram | 350 kkal)" << endl;
        cout << "Deskripsi / Description: Pecel adalah makanan berupa sayuran rebus dengan bumbu kacang. / Pecel is a traditional Indonesian dish consisting of boiled vegetables served with peanut sauce." << endl;

        cout << "\n--- MINUMAN / DRINKS ---" << endl;

        cout << "\n4. Teh : Rp3.000 (200 gram | 50 kkal)" << endl;
        cout << "Deskripsi / Description: Teh adalah minuman yang dibuat dari seduhan daun teh. / Tea is a beverage made by brewing tea leaves." << endl;

        cout << "\n5. Kopi : Rp5.000 (200 gram | 70 kkal)" << endl;
        cout << "Deskripsi / Description: Kopi adalah minuman yang dibuat dari biji kopi. / Coffee is a beverage made from coffee beans." << endl;

        cout << "====================================" << endl;

        // Input pesanan
        cout << "\n--- INPUT PESANAN / ORDER INPUT ---" << endl;
        cout << "Masukkan 0 jika tidak memesan / Enter 0 if you do not want to order." << endl;

        for (int i = 0; i < 5; i++) {

            while (true) {

                cout << "Jumlah " << nama[i] << " / "
                     << nama[i] << " Quantity: ";

                getline(cin, input);

                stringstream ss(input);
                char sisa;

                if (!(ss >> jumlah[i]) || (ss >> sisa)) {

                    cout << "Input tidak valid! Masukkan angka. / Invalid input! Please enter a number." << endl;

                }
                else if (jumlah[i] < 0) {

                    cout << "Jumlah tidak boleh negatif! / Quantity cannot be negative!" << endl;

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
        cout << "       STRUK PEMBELIAN / RECEIPT" << endl;
        cout << "====================================" << endl;

        cout << "\n--- DETAIL PESANAN / ORDER DETAILS ---" << endl;

        for (int i = 0; i < 5; i++) {

            if (i < 3) {
                cout << nama[i] << " : " << jumlah[i]
                     << " porsi / portions" << endl;
            }
            else {
                cout << nama[i] << " : " << jumlah[i]
                     << " gelas / glasses" << endl;
            }

        }

        cout << "\n--- TOTAL KONSUMSI / TOTAL CONSUMPTION ---" << endl;

        cout << "Total Berat / Total Weight: "
             << berat << " gram / grams" << endl;

        cout << "Total Kalori / Total Calories: "
             << kalori << " kkal / kcal" << endl;

        cout << "\n--- RINCIAN HARGA / PRICE DETAILS ---" << endl;

        for (int i = 0; i < 5; i++) {

            cout << nama[i] << " / Price: Rp"
                 << jumlah[i] * harga[i] << endl;

        }

        cout << "------------------------------------" << endl;

        cout << "Total Belanja / Subtotal: Rp"
             << total << endl;

        cout << "Diskon / Discount (1%): Rp"
             << diskon << endl;

        cout << "Total Bayar / Total Payment: Rp"
             << totalBayar << endl;

        cout << "------------------------------------" << endl;

        // Input pembayaran dan validasi
        while (true) {

            cout << "Uang Pembayaran / Payment Amount: Rp";

            getline(cin, input);

            stringstream ss(input);
            char sisa;

            if (!(ss >> bayar) || (ss >> sisa)) {

                cout << "Input tidak valid! Masukkan angka. / Invalid input! Please enter a number." << endl;

            }
            else if (bayar < 0) {

                cout << "Pembayaran tidak boleh negatif! / Payment cannot be negative!" << endl;

            }
            else {
                break;
            }
        }

        // Pengecekan pembayaran
        if (bayar >= totalBayar) {

            kembalian = bayar - totalBayar;

            cout << "Kembalian / Change: Rp"
                 << kembalian << endl;

            cout << "Status / Status: Pembayaran berhasil / Payment successful." << endl;

        }
        else {

            cout << "Uang Kurang / Remaining Payment: Rp"
                 << totalBayar - bayar << endl;

            cout << "Status / Status: Pembayaran belum lunas / Payment incomplete." << endl;

        }

        cout << "====================================" << endl;
        cout << "       TERIMA KASIH TELAH MEMESAN" << endl;
        cout << "          THANK YOU FOR ORDERING" << endl;
        cout << "====================================" << endl;

        // Pemesanan ulang
        while (true) {

            cout << "\nApakah ingin memesan lagi? / Would you like to order again? (Y/N): ";

            getline(cin, input);

            if (input == "Y" || input == "y" ||
                input == "N" || input == "n") {

                ulang = input[0];
                break;

            }
            else {

                cout << "Pilihan tidak valid! Masukkan Y atau N. / Invalid choice! Please enter Y or N." << endl;

            }
        }

    } while (ulang == 'Y' || ulang == 'y');

    cout << "\nTerima kasih sudah memesan! / Thank you for your order!" << endl;

    return 0;
}
