#include<stdio.h>          // Library standar untuk input-output

int a[100];                 // Array global untuk menyimpan maksimal 100 angka
int max, min;               // Variabel global untuk menyimpan nilai maksimum & minimum

void maxmin(int, int);      // Deklarasi fungsi rekursif maxmin

int main() {                
    int i, num;             // i = untuk perulangan, num = jumlah angka yang dimasukkan
    
    printf("\n\t\t\tMaximum Dan Minimum\n\n");    // Menampilkan judul
    printf("Masukkan Banyak Angka: ");            // Meminta jumlah angka
    scanf("%d", &num);                             // Membaca jumlah angka

    printf("\nMasukkan Angka-angkanya: \n");       // Meminta input angka
    for (i = 0; i < num; i++) {                    // Loop sebanyak jumlah angka
        scanf("%d", &a[i]);                         // Menyimpan tiap angka ke array
    }

    printf("\nAngka-angkanya adalah: \n");          // Menampilkan kembali angka
    for (i = 0; i < num; i++) {                    // Loop untuk print array
        printf("%d ", a[i]);                        
    }

    max = a[0];             // Nilai awal max dari elemen pertama
    min = a[0];             // Nilai awal min dari elemen pertama

    maxmin(0, num - 1);     // Memanggil fungsi rekursif dari indeks 0 sampai terakhir

    printf("\n\nMaksimum Angka: %d\n", max);       // Menampilkan nilai maksimum
    printf("Minimum Angka: %d\n", min);            // Menampilkan nilai minimum

    return 0;               // Program selesai
}

void maxmin(int i, int j){
    int max1, min1, mid;     // Variabel sementara dan titik tengah

    // Jika hanya ada satu elemen
    if (i == j){
        max = min = a[i];     // Max dan min sama dengan elemen itu

    // Jika ada dua elemen
    } else if (i == j - 1){
        if (a[i] > a[j]){     // Jika elemen pertama lebih besar
            max = a[i];        // Maka max = a[i]
            min = a[j];        // Min = a[j]
        } 
        else {                  // Jika elemen kedua lebih besar
            max = a[j];        // Max = a[j]
            min = a[i];        // Min = a[i]
        }

    // Jika elemen lebih dari 2
    } else {
        mid = (i + j) / 2;     // Mencari titik tengah array
        
        maxmin(i, mid);         // Rekursif ke bagian kiri
        max1 = max;              // Simpan max bagian kiri
        min1 = min;              // Simpan min bagian kiri

        maxmin(mid + 1, j);     // Rekursif ke bagian kanan
        
        if (max < max1)          // Bandingkan max kanan dengan kiri
            max = max1;          // Ambil yang terbesar
        
        if (min > min1)          // Bandingkan min kanan dengan kiri
            min = min1;          // Ambil yang terkecil
    }
}
