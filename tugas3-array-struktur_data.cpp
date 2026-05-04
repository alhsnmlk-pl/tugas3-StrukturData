#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    char kode[3] = {'D', 'P', 'S'};
    string jenis[3] = {"Dada", "Paha", "Sayap"};
    int harga[3] = {2500, 2000, 1500};
    
    int banyakJenis;
    char pilihanJenis[10];
    int banyakPotong[10];
    int hargaSatuan[10];
    string namaJenis[10];
    
    cout << "GEROBAK FRIED CHICKEN" << endl;
    cout << "---------------------------------" << endl;
    cout << left << setw(10) << "Kode" << setw(15) << "Jenis" << "Harga" << endl;
    cout << "---------------------------------" << endl;
    for(int i=0; i<3; i++){
        cout << left << setw(10) << kode[i] << setw(15) << jenis[i] << "Rp. " << harga[i] << endl;
    }
    cout << "---------------------------------" << endl;
    
    cout << "\nBanyak Jenis : "; 
    cin >> banyakJenis;
    
    for(int i=0; i<banyakJenis; i++){
        cout << "Jenis Ke - " << (i+1) << endl;
        cout << "Jenis Potong [D/P/S] : "; 
        cin >> pilihanJenis[i];
        
        if (pilihanJenis[i] == 'd') pilihanJenis[i] = 'D';
        else if (pilihanJenis[i] == 'p') pilihanJenis[i] = 'P';
        else if (pilihanJenis[i] == 's') pilihanJenis[i] = 'S';
        
        hargaSatuan[i] = 0;
        namaJenis[i] = "Tidak Valid";

        for(int j=0; j<3; j++){
            if(pilihanJenis[i] == kode[j]){
                hargaSatuan[i] = harga[j];
                namaJenis[i] = jenis[j];
            }
        }
        cout << "Banyak Potong : "; 
        cin >> banyakPotong[i];
    }
    
    int jumlahBayar = 0;
    cout << "\n\nGEROBAK FRIED CHICKEN" << endl;
    cout << "------------------------------------------------------" << endl;
    cout << left << setw(5) << "No" << setw(15) << "Jenis" << setw(15) << "Harga" << setw(10) << "Banyak" << "Jumlah" << endl;
    cout << left << setw(5) << ""   << setw(15) << "Potong" << setw(15) << "Satuan" << setw(10) << "Beli" << "Harga" << endl;
    cout << "------------------------------------------------------" << endl;
    
    for(int i=0; i<banyakJenis; i++){
        int jumlahHarga = hargaSatuan[i] * banyakPotong[i];
        jumlahBayar += jumlahHarga;
        
        cout << left << setw(5) << (i+1)
             << setw(15) << namaJenis[i]
             << "Rp. " << setw(11) << hargaSatuan[i]
             << setw(10) << banyakPotong[i]
             << "Rp. " << jumlahHarga << endl;
    }
    
    double pajak = jumlahBayar * 0.10;
    double totalBayar = jumlahBayar + pajak;
    
    cout << "------------------------------------------------------" << endl;
    cout << right << setw(49) << "Jumlah Bayar Rp. " << jumlahBayar << endl;
    cout << right << setw(49) << "Pajak 10% Rp. " << pajak << endl; 
    cout << right << setw(49) << "Total Bayar Rp. " << totalBayar << endl;
    
}
