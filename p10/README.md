# P10 Larik Satu Dimensi sebagai Parameter Fungsi

Folder kode Pertemuan 10 Pemrograman Terstruktur. Larik memakai daya tampung tetap (`const int MAKS`)
dan jumlah isi yang dihitung terpisah; `std::vector` sengaja tidak dipakai karena diserahkan ke PBO.

## Isi

| Berkas | Kegunaan |
|---|---|
| `larik_dasar.cpp` | Deklarasi, inisialisasi `{...}` dan `{}`, indeks 0 sampai `JUMLAH - 1`, membaca dan mencetak dengan perulangan |
| `batas_indeks.cpp` | Indeks di luar batas lolos compile dan menghasilkan sampah; penjaga batas ditulis sendiri |
| `larik_fungsi.cpp` | Larik sebagai parameter: `rerata`, `indeksTerbesar`, `cariNama` (`const`, hanya membaca) dan `naikkanSemua` (mengubah larik pemanggil) |
| `urutkan.cpp` | Selection sort menurun pada dua larik sejajar dengan `indeksTertinggi` dan `tukar` dari Pertemuan 9; jejak tiap putaran |
| `sinilai_v08_awal.cpp` | Starter SiNilai v0.8: main, prototipe, semua fungsi v0.7, dan `tukar` sudah jadi; enam fungsi berparameter larik TODO |
| `contoh_masukan.txt` | Sama dengan Pertemuan 7 dan 9 (sengaja berantakan) |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

## Fungsi baru SiNilai v0.8

| Fungsi | Parameter larik | Mengembalikan | Status di starter |
|---|---|---|---|
| `rerataKelas(const double nilai_akhir[], int jumlah)` | hanya membaca | `double` | TODO 1 |
| `hitungLulus(const double nilai_akhir[], int jumlah)` | hanya membaca | `int` | TODO 2 |
| `indeksTertinggi(const double nilai_akhir[], int mulai, int jumlah)` | hanya membaca | `int` indeks | TODO 3 |
| `urutkanMenurun(string nama[], string npm[], double nilai_akhir[], string huruf[], int jumlah)` | mengubah empat larik sejajar | `void` | TODO 4 |
| `cetakPeringkat(const string nama[], const string npm[], const double nilai_akhir[], const string huruf[], int jumlah)` | hanya membaca | `void` | TODO 5 |
| `hitungSebaran(const string huruf[], int jumlah, int& a, ..., int& e)` | hanya membaca; lima referensi | `void` | TODO 6 |

Perbedaan keluaran dengan v0.7 pada `contoh_masukan.txt` hanya tiga: baris judul, prompt jumlah yang kini
menyebut batas 1 sampai 50, dan blok baru `=== Peringkat Kelas ===` (terurut menurun) sebelum Laporan Kelas.

## Yang dikumpulkan mahasiswa

Folder `p10` di repository `pt-NPM` berisi `sinilai_v08.cpp`. Lihat Modul Pertemuan 10 bagian E.

## Deklarasi AI

Tuliskan AI yang digunakan, prompt, dan umpan balik AI
AI yang digunakan : copilot
prompt : apakah kode program yang saya masukkan sudah benar
umpan balik AI : Berdasarkan pemeriksaan terhadap keseluruhan program, kode yang Anda buat sudah benar dan sesuai dengan tujuan SiNilai v0.8. Program mampu menerima data mahasiswa, melakukan validasi input, menghitung nilai akhir berdasarkan bobot yang telah ditentukan, menentukan huruf mutu, mengurutkan data berdasarkan nilai tertinggi, menampilkan peringkat kelas, menghitung jumlah mahasiswa yang lulus, menghitung rata-rata kelas, serta menampilkan sebaran huruf mutu dengan hasil yang konsisten. Tidak ditemukan kesalahan logika yang memengaruhi keluaran program, sehingga kode sudah dapat dikatakan berfungsi dengan baik. Hanya terdapat beberapa penyempurnaan yang bersifat opsional, seperti menambahkan validasi pada NPM dan memperketat validasi nama, namun hal tersebut tidak memengaruhi kebenaran proses utama yang telah diimplementasikan.