#include <stdio.h>
#include <stdlib.h>

int main() {
    int jumlahSiswa;
    float totalNilai = 0, rataRata;

    printf("Masukkan jumlah siswa: ");
    if (scanf("%d", &jumlahSiswa) != 1) {
        printf("Input harus berupa angka!\n");
        return 1;
    }

    char nama[jumlahSiswa][50];
    int nilai[jumlahSiswa];

    // 1. Input Data Siswa
    for (int i = 0; i < jumlahSiswa; i++) {
        printf("\nSiswa ke-%d\n", i + 1);

        printf("Nama: ");
        /*
           Gunakan " %[^\n]s" (ada spasi di awal).
           Ini trik agar scanf mengabaikan karakter 'enter' dari input sebelumnya
           dan bisa membaca nama yang menggunakan spasi.
        */
        scanf(" %[^\n]s", nama[i]);

        printf("Nilai: ");
        scanf("%d", &nilai[i]);

        // Menambahkan nilai ke total untuk hitung rata-rata
        totalNilai += nilai[i];
    }

    // 4. Perhitungan Rata-rata
    rataRata = totalNilai / jumlahSiswa;

    // 5. Output Laporan
    printf("\n=== HASIL ===\n");
    for (int i = 0; i < jumlahSiswa; i++) {
        // 3. Proses Logika Kelulusan (>= 75)
        char* status;
        if (nilai[i] >= 75) {
            status = "Lulus";
        } else {
            status = "Tidak Lulus";
        }

        // Tampilkan daftar siswa
        printf("%s - %d - %s\n", nama[i], nilai[i], status);
    }

    // Tampilkan rata-rata dengan 2 angka di belakang koma
    printf("\nRata-rata kelas: %.2f\n", rataRata);

    return 0;
}
