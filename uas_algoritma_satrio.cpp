#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Pegawai {
    string nama;
    int jamKerja;
    int honor;
    int honorLembur;
    int total;
};

class Gaji {
public:
    void hitung(Pegawai &p) {
        p.honor = 25000;
        p.honorLembur = (p.jamKerja - 8) * 1500;
        p.total = p.honor + p.honorLembur;
    }
};

int main() {
    Pegawai *p = new Pegawai[6];
    Gaji g;

    
    p[0].nama = "kader";
    p[0].jamKerja = 30;

    p[1].nama = "ajays";
    p[1].jamKerja = 50;

    p[2].nama = "ambon";
    p[2].jamKerja = 20;

    p[2].nama = "sukirman";
    p[2].jamKerja = 27;

    p[2].nama = "yolos";
    p[2].jamKerja = 15;

    p[2].nama = "kubil";
    p[2].jamKerja = 18;

    int totalSemua = 0;

    for (int i = 0; i < 3; i++) {
        g.hitung(p[i]);
        totalSemua += p[i].total;
    }

    
    cout << "PT.TIONS\n";
    cout << "Tanggal : 12 Januari 2026\n";
    cout << "=============================================================\n";
    cout << left << setw(4) << "No"
         << setw(15) << "Nama"
         << setw(10) << "Honor"
         << setw(12) << "Jam Kerja"
         << setw(15) << "Honor Lembur"
         << setw(10) << "Total\n";
    cout << "=============================================================\n";

    for (int i = 0; i < 3; i++) {
        cout << left << setw(4) << i + 1
             << setw(15) << p[i].nama
             << setw(10) << p[i].honor
             << setw(12) << p[i].jamKerja
             << setw(15) << p[i].honorLembur
             << setw(10) << p[i].total << endl;
    }

    cout << "=============================================================\n";
    cout << "Total Honor Pegawai Sebesar : Rp " << totalSemua << endl;

    delete[] p;
    return 0;
}
