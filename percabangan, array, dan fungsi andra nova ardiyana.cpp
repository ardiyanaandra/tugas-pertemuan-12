#include <iostream>
using namespace std;

void inputNilai(int nilai[], int jumlah) {
    for (int i = 0; i < jumlah; i++) {
        cout << "Masukkan nilai mahasiswa ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }
}

float hitungRataRata(int nilai[], int jumlah) {
    int total = 0;

    for (int i = 0; i < jumlah; i++) {
        total += nilai[i];
    }

    return (float)total / jumlah;
}

void cekKelulusan(float rataRata) {
    if (rataRata >= 75) {
        cout << "Status: LULUS" << endl;
    } else {
        cout << "Status: TIDAK LULUS" << endl;
    }
}

int main() {
    int jumlah;

    cout << "=== PROGRAM PENGOLAHAN NILAI MAHASISWA ===" << endl;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    if (jumlah <= 0 || jumlah > 100) {
        cout << "Jumlah mahasiswa tidak valid!" << endl;
        return 0;
    }

    int nilai[100];

    inputNilai(nilai, jumlah);

    cout << "\n=== HASIL NILAI MAHASISWA ===" << endl;

    for (int i = 0; i < jumlah; i++) {
        cout << "Mahasiswa ke-" << i + 1
             << ": " << nilai[i] << endl;
    }

    float rataRata = hitungRataRata(nilai, jumlah);

    cout << "\nRata-rata nilai: " << rataRata << endl;

    cekKelulusan(rataRata);

    return 0;
}

