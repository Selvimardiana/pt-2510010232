#include <limits>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAKS_BUKU = 10;

void tampilkanBuku(const string judul[], const int stok[], const int dipinjam[], int jumlah);
void pinjamBuku(const string judul[], int stok[], int dipinjam[], int totalPinjam[], int jumlah);
void kembalikanBuku(const string judul[], int stok[], int dipinjam[], int jumlah);
void cetakRekap(const string judul[], const int totalPinjam[], int jumlah);
int bacaBulat(string label, int bawah, int atas);
void cetakBukti(const string judul[], int nomor, int banyak);
int indeksTerlaris(const int totalPinjam[], int jumlah);

int main()
{
    string judul[MAKS_BUKU] = {"Pemrograman C++", "Basis Data", "Jaringan Komputer", "Sistem Informasi", "Algoritma"};
    int stok[MAKS_BUKU] = {10, 8, 12, 7, 9};
    int dipinjam[MAKS_BUKU] = {0, 0, 0, 0, 0};
    int totalPinjam[MAKS_BUKU] = {0, 0, 0, 0, 0};

    int jumlah = 5;
    int pilihan;
    do
    {
        cout << "\n=== PERPUSTAKAAN MINI ===\n";
        cout << "1. Lihat daftar buku\n";
        cout << "2. Pinjam buku\n";
        cout << "3. Kembalikan buku\n";
        cout << "4. Rekap peminjaman\n";
        cout << "0. Keluar\n";

        pilihan = bacaBulat("Pilih menu", 0, 4);

        switch (pilihan)
        {
        case 1:
            tampilkanBuku(judul, stok, dipinjam, jumlah);
            break;
        case 2:
            pinjamBuku(judul, stok, dipinjam, totalPinjam, jumlah);
            break;
        case 3:
            kembalikanBuku(judul, stok, dipinjam, jumlah);
            break;
        case 4:
            cetakRekap(judul, totalPinjam, jumlah);
            break;
        case 0:
            cout << "Terima kasih telah menggunakan "
                 << "Perpustakaan Mini.\n";
            break;
        }
    } while (pilihan != 0);
    return 0;
}

int bacaBulat(string label, int bawah, int atas)
{
    int nilai;

    while (true)
    {
        cout << label << ": ";

        if (cin >> nilai && nilai >= bawah && nilai <= atas)
        {
            return nilai;
        }

        cout << "Input tidak valid! Masukkan angka "
             << bawah << " sampai " << atas << ".\n";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void tampilkanBuku(const string judul[],
                   const int stok[],
                   const int dipinjam[],
                   int jumlah)
{
    cout << "\n=== DAFTAR BUKU ===\n";

    cout << "No\tJudul Buku\t\tStok\tDipinjam\n";

    for (int i = 0; i < jumlah; i++)
    {
        cout << i + 1 << "\t"
             << judul[i] << "\t"
             << stok[i] << "\t"
             << dipinjam[i] << "\n";
    }
}

void pinjamBuku(const string judul[],
                int stok[],
                int dipinjam[],
                int totalPinjam[],
                int jumlah)
{
    cout << "\n=== PEMINJAMAN BUKU ===\n";

    tampilkanBuku(judul, stok, dipinjam, jumlah);

    int nomor = bacaBulat("Nomor buku", 1, jumlah);
    int indeks = nomor - 1;

    if (stok[indeks] == 0)
    {
        cout << "Maaf, stok buku sedang habis.\n";
        return;
    }

    int banyak = bacaBulat("Jumlah buku yang dipinjam",
                           1, stok[indeks]);

    stok[indeks] -= banyak;
    dipinjam[indeks] += banyak;
    totalPinjam[indeks] += banyak;

    cout << "Peminjaman berhasil!\n";

    cetakBukti(judul, indeks, banyak);
}

void kembalikanBuku(const string judul[],
                    int stok[],
                    int dipinjam[],
                    int jumlah)
{
    cout << "\n=== PENGEMBALIAN BUKU ===\n";

    int nomor = bacaBulat("Nomor buku", 1, jumlah);
    int indeks = nomor - 1;

    if (dipinjam[indeks] == 0)
    {
        cout << "Buku ini tidak sedang dipinjam.\n";
        return;
    }

    int banyak = bacaBulat("Jumlah buku dikembalikan",
                           1, dipinjam[indeks]);

    stok[indeks] += banyak;
    dipinjam[indeks] -= banyak;

    cout << "Buku berhasil dikembalikan!\n";
    cout << "Judul buku: " << judul[indeks] << "\n";
    cout << "Sisa buku dipinjam: "
         << dipinjam[indeks] << "\n";
}

void cetakBukti(const string judul[], int nomor, int banyak)
{
    cout << "\n=== BUKTI PEMINJAMAN ===\n";
    cout << "Judul buku : " << judul[nomor] << "\n";
    cout << "Jumlah     : " << banyak << "\n";
    cout << "Status     : Berhasil dipinjam\n";
}

int indeksTerlaris(const int totalPinjam[], int jumlah)
{
    int terbesar = 0;

    for (int i = 1; i < jumlah; i++)
    {
        if (totalPinjam[i] > totalPinjam[terbesar])
        {
            terbesar = i;
        }
    }

    return terbesar;
}

void cetakRekap(const string judul[],
                const int totalPinjam[],
                int jumlah)
{
    cout << "\n=== REKAP PEMINJAMAN ===\n";

    int total = 0;

    for (int i = 0; i < jumlah; i++)
    {
        cout << judul[i] << " : "
             << totalPinjam[i] << " kali dipinjam\n";

        total += totalPinjam[i];
    }

    int terlaris = indeksTerlaris(totalPinjam, jumlah);

    cout << "Total buku dipinjam: " << total << "\n";

    if (total > 0)
    {
        cout << "Buku paling banyak dipinjam: "
             << judul[terlaris] << "\n";
    }
    else
    {
        cout << "Belum ada peminjaman buku.\n";
    }
}
