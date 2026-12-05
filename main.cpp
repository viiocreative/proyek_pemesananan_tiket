#include <iostream>
#include <string>
#include <limits> // Digunakan untuk membersihkan buffer input saat jeda layar

using namespace std;

// Fungsi untuk menghitung total pembayaran (Function to calculate total payment)
int hitungTotal(int harga, int jumlah) {
    return harga * jumlah;
}

// Fungsi untuk menahan jendela konsol agar tidak langsung menutup (Pause screen)
void tahanLayar() {
    cout << "\nTekan ENTER untuk keluar / Press ENTER to exit...";
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

int main() {
    // Data rute dan tarif sesuai ketentuan proyek
    string rute[3] = {"Malang - Surabaya", "Malang - Pasuruan", "Malang - Jombang"};
    string ruteEn[3] = {"Malang to Surabaya", "Malang to Pasuruan", "Malang to Jombang"};
    int tarif[3] = {35000, 20000, 25000};

    int pilihan, jumlahPenumpang;

    cout << "==================================================\n";
    cout << "  APLIKASI PEMESANAN TIKET BUS DIGITAL (SMK PPLG)  \n";
    cout << "  Digital Bus Ticket Booking Application          \n";
    cout << "==================================================\n\n";

    cout << "Daftar Rute Bus / Bus Routes:\n";
    for (int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << rute[i] << " (" << ruteEn[i] << ") - Rp " << tarif[i] << "\n";
    }

    // Input Pilihan Tujuan dengan Validasi
    cout << "\nPilih tujuan (1-3) / Select destination (1-3): ";
    if (!(cin >> pilihan)) {
        cout << "Error: Input harus berupa angka! / Input must be a number!\n";
        tahanLayar();
        return 1;
    }

    if (pilihan < 1 || pilihan > 3) {
        cout << "Error: Pilihan rute tidak valid! / Invalid route choice!\n";
        tahanLayar();
        return 1;
    }

    // Input Jumlah Penumpang dengan Validasi
    cout << "Masukkan jumlah penumpang / Enter number of passengers: ";
    if (!(cin >> jumlahPenumpang)) {
        cout << "Error: Input harus berupa angka! / Input must be a number!\n";
        tahanLayar();
        return 1;
    }

    if (jumlahPenumpang <= 0) {
        cout << "Error: Jumlah penumpang harus lebih dari 0! / Number of passengers must be greater than 0!\n";
        tahanLayar();
        return 1;
    }

    if (pilihan < 1 || pilihan > 3) {
        cout << "Error: Pilihan rute tidak valid! / Invalid route choice!\n";
        return 1;
    }

    // Input Jumlah Penumpang dengan Validasi
    cout << "Masukkan jumlah penumpang / Enter number of passengers: ";
    if (!(cin >> jumlahPenumpang)) {
        cout << "Error: Input harus berupa angka! / Input must be a number!\n";
        return 1;
    }

    if (jumlahPenumpang <= 0) {
        cout << "Error: Jumlah penumpang harus lebih dari 0! / Number of passengers must be greater than 0!\n";
        return 1;
    }

    // Memanggil fungsi perhitungan total pembayaran
    int hargaSatuan = tarif[pilihan - 1];
    int totalPembayaran = hitungTotal(hargaSatuan, jumlahPenumpang);

    // Menampilkan Ringkasan Pemesanan (Bilingual Output)
    cout << "\n==================================================\n";
    cout << "          RINGKASAN PEMESANAN / BOOKING SUMMARY     \n";
    cout << "==================================================\n";
    cout << "Tujuan (Destination)         : " << rute[pilihan - 1] << " / " << ruteEn[pilihan - 1] << "\n";
    cout << "Tarif per Tiket (Fare)       : Rp " << hargaSatuan << "\n";
    cout << "Jumlah Penumpang (Passengers): " << jumlahPenumpang << " orang\n";
    cout << "Total Pembayaran (Total)     : Rp " << totalPembayaran << "\n";
    cout << "==================================================\n";
    cout << "Terima kasih telah memesan tiket bus digital kami!\n";
    cout << "Thank you for using our digital bus ticket service!\n";

    tahanLayar(); // Menahan layar sebelum program selesai
    return 0;
}
