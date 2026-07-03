#include <iostream>
using namespace std;

void tambah(int a, int b, int c) {
        cout << "masukkan angkay pertama: ";
        cin >> a;
        cout << "masukkan angka kedua: ";
        cin >> b;
        c = a + b;
        cout << "Hasil penjumlahan: " << c << endl;
        // return c;
}

void kurang(int a, int b, int c) {
        cout << "masukkan angkay pertama: ";
        cin >> a;
        cout << "masukkan angka kedua: ";
        cin >> b;
        c = a - b;
        cout << "Hasil pengurangan: " << c << endl;
        // return c;
}

void kali(int a, int b, int c) {
        cout << "masukkan angkay pertama: ";
        cin >> a;
        cout << "masukkan angka kedua: ";
        cin >> b;
        c = a * b;
        cout << "Hasil perkalian: " << c << endl;
        // return c;
}

void bagi(int a, int b, int c) {
        cout << "masukkan angkay pertama: ";
        cin >> a;
        cout << "masukkan angka kedua: ";
        cin >> b;
        if (b == 0) {
            cout << "Error: Pembagian dengan nol tidak diperbolehkan." << endl;
        } else {
            c = a / b;
            cout << "Hasil pembagian: " << c << endl;
        }
}

// ...existing code...
int main()
{
    //inisialkan variabel
    int a, b, c;

    while (true) {
        // main menu
        cout << "====================" << endl;
        cout << "KALKULATOR SEDERHANA" << endl;
        cout << "====================" << endl;
        cout << "1. Penjumlahan" << endl;
        cout << "2. Pengurangan" << endl;
        cout << "3. Perkalian" << endl;
        cout << "4. Pembagian" << endl;
        cout << "5. Exit" << endl;
        cout << "====================" << endl;

        //pilihan menu
        cout << "Masukkan pilihan menu (1-5): ";
        int pilihan;
        cin >> pilihan;

        if (pilihan == 1) {
            tambah(a, b, c);
        }
        else if (pilihan == 2) {
            kurang(a, b, c);
        }
        else if (pilihan == 3) {
            kali(a, b, c);
        }
        else if (pilihan == 4) {
            bagi(a, b, c);
        }
        else if (pilihan == 5) {
            break; // exit loop
        }
        else {
            cout << "Pilihan tidak valid. Silakan pilih menu antara 1 hingga 5." << endl; // exit loop
        }
    }
    return 0;
}
