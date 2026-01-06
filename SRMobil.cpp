#include <iostream>
#include <string>
using namespace std;

int main() {
    string merk[5], model[5], warna[5];
    int tahun[5], harga[5], jumlah = 0, pil;
    
    merk[0] = "Hyundai"; model[0] = "Xenia"; warna[0] = "Silver"; tahun[0] = 2023; harga[0] = 220;
    merk[1] = "Mazda"; model[1] = "CX-5"; warna[1] = "Merah"; tahun[1] = 2024; harga[1] = 300;
    merk[2] = "Daihatsu"; model[2] = "Xpander"; warna[2] = "Putih"; tahun[2] = 2025; harga[2] = 250;
    jumlah = 3;
    
    do {
        cout << endl << "======== SHOWROOM MOBIL GRACE ========" << endl;
        cout << "1. Lihat Mobil 2. Tambah Mobil  3. Cari Mobil  4. Exit" << endl;
        cout << "Pilih: "; cin >> pil;
        
        if(pil == 1) {
            cout << endl << "DAFTAR MOBIL:" << endl;
            for(int i = 0; i < jumlah; i++)
                cout << i+1 << ". " << merk[i] << " " << model[i] << " (" << warna[i] << ", " << tahun[i] << ") - " << harga[i] << " Jt" << endl;
        }
        else if(pil == 2) {
            if(jumlah >= 5) cout << endl << "Maaf Penuh!" << endl;
            else {
                cin.ignore();
                cout << endl << "Merk: "; getline(cin, merk[jumlah]);
                cout << "Model: "; getline(cin, model[jumlah]);
                cout << "Warna: "; getline(cin, warna[jumlah]);
                cout << "Tahun: "; cin >> tahun[jumlah];
                cout << "Harga: "; cin >> harga[jumlah];
                jumlah++;
                cout << "Berhasil Ditambahkan!" << endl;
            }
        }
        else if(pil == 3) {
            int max, i = 0;
            bool ada = false;
            cout << endl << "Max harga: "; cin >> max;
            cout << "Hasil:" << endl;
            while(i < jumlah) {
                if(harga[i] <= max) {
                    cout << merk[i] << " " << model[i] << " - " << harga[i] << " Jt" << endl;
                    ada = true;
                }
                i++;
            }
            if(!ada) cout << "Tidak ada." << endl;
        }
        else if(pil == 4) cout << endl << "Terima kasih!" << endl;
        else cout << endl << "Salah!" << endl;
        
    } while(pil != 4);
    
    return 0;
}