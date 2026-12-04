# Rancangan Top-Down: Perpustakaan Mini

## 1. Masalah dan pengguna

Petugas perpustakaan melayani mahasiswa yang ingin meminjam dan mengembalikan buku: mahasiswa menyebutkan judul buku dan jumlahnya, petugas mencatat peminjaman, memperbarui stok, dan memberikan bukti peminjaman. Di akhir layanan, petugas ingin mengetahui jumlah peminjaman dan buku yang paling banyak dipinjam. Pengguna: satu petugas perpustakaan, di satu komputer, lewat terminal.

## 2. Data yang disimpan (larik sejajar, indeks yang sama = satu buku)

| Larik                    | Tipe        | Isi                                           | Berubah selama program?                      |
| `judul[MAKS_BUKU]`       | `string`    | Nama atau judul buku                          | Tidak                                        |
| `stok[MAKS_BUKU]`        | `int`       | Jumlah buku yang tersedia                     | Ya, berubah saat peminjaman dan pengembalian |
| `dipinjam[MAKS_BUKU]`    | `int`       | Jumlah buku yang sedang dipinjam              | Ya                                           |
| `totalPinjam[MAKS_BUKU]` | `int`       | Total buku yang pernah dipinjam               | Ya, bertambah saat peminjaman                |
| `MAKS_BUKU`              | `const int` | Kapasitas maksimal penyimpanan buku, yaitu 10 | Tidak                                        |

## 3. Bagan hierarki

```
main
 |- bacaBulat
 |- tampilkanBuku
 |- pinjamBuku
 |    |- tampilkanBuku
 |    |- bacaBulat
 |    |- cetakBukti
 |- kembalikanBuku
 |    |- bacaBulat
 |- cetakRekap
      |- indeksTerlaris
```


## 4. Tabel fungsi

| Fungsi                                                   | Tugas (satu kalimat)                                                                              | Parameter                                    | Mengembalikan  | Tahap |

| `main`                                                   | Menu utama berulang untuk melihat daftar buku, meminjam, mengembalikan, melihat rekap, dan keluar | - | `0` | 1 |
| `bacaBulat(label, bawah, atas)`                          | Membaca bilangan bulat dalam rentang yang ditentukan sampai input sah                             | label, batas bawah, batas atas               | `int` yang sah | 2     |
| `tampilkanBuku(judul, stok, dipinjam, jumlah)`           | Menampilkan daftar buku beserta stok dan jumlah yang sedang dipinjam                              | empat larik/jumlah, hanya dibaca (`const`)   | `void`         | 2     |
| `pinjamBuku(judul, stok, dipinjam, totalPinjam, jumlah)` | Melayani peminjaman buku, mengurangi stok, menambah jumlah dipinjam, dan mencetak bukti           | `stok`, `dipinjam`, dan `totalPinjam` diubah | `void`         | 3     |
| `kembalikanBuku(judul, stok, dipinjam, jumlah)`          | Melayani pengembalian buku dan memperbarui stok serta jumlah buku yang dipinjam                   | `stok` dan `dipinjam` diubah                 | `void`         | 3     |
| `cetakBukti(judul, nomor, banyak)`                       | Mencetak bukti peminjaman berisi judul dan jumlah buku yang dipinjam                              | judul, nomor buku, jumlah                    | `void`         | 3     |
| `cetakRekap(judul, totalPinjam, jumlah)`                 | Menampilkan jumlah peminjaman setiap buku, total peminjaman, dan buku terlaris                    | larik `const` dan jumlah                     | `void`         | 2     |
| `indeksTerlaris(totalPinjam, jumlah)`                    | Menentukan indeks buku dengan jumlah peminjaman terbanyak                                         | larik `const` dan jumlah                     | `int` indeks   | 2     |

## 5. Rencana tahap

1. Tahap 1 (kerangka) : `main` lengkap, semua fungsi stub. Program dapat dibangun, dijalankan, dan menu utama bisa dipilih.
2. Tahap 2 : Mengembangkan `bacaBulat`, `tampilkanBuku`, `cetakRekap`, dan `indeksTerlaris`. Menu 1 dan 4 sudah benar.
3. Tahap 3 : Mengembangkan `pinjamBuku`, `kembalikanBuku`, dan `cetakBukti`.  Semua menu bekerja; uji dengan `contoh_masukan.txt`.


## 6. Uji yang direncanakan

- Pilih menu `1`. program berhasil menampilkan 5 daftar buku dengan stok dan jumlah buku yang dipinjam.
- Pilih menu `2`, kemudian meminjam 2 buku pemrograman C++ dan 1 buku jaringan Komputer, peminjaman berhasil. Stok pemrograman C++ berkurang dari 10 menjadi 8, sedangkan stok jaringan Komputer berkurang dari 12 menjadi 11.
- Masukkan huruf `abc` pada jumlah buku dan `x` pada pilihan menu. Program menolak input yang tidak valid dan meminta pengguna memasukkan angka yang benar.
- Pilih menu `4`. program menampilkan Pemrograman C++ sebanyak 2 kali dipinjam dan Jaringan Komputer sebanyak 1 kali dipinjam. Total peminjaman adalah 3 buku, dengan pemrograman C++ sebagai buku paling banyak dipinjam.
- Pilih menu `0`. program berhasil berhenti dan menampilkan pesan terima kasih.
