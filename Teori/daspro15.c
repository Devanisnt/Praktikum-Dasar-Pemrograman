#include <stdio.h>

const int RUN = 4; // Ukuran minimum tiap potongan sub-array (run)

// Fungsi bantu untuk mencari nilai terkecil dari dua angka
int min(int a, int b) 
{
    return (a < b) ? a : b;
}

// TAHAP 1: Insertion Sort untuk mengurutkan tiap potongan kecil (run)
void insertionSort(int arr[], int kiri, int kanan) 
{
    for (int i = kiri + 1; i <= kanan; i++) 
    {
        int temp = arr[i]; // Simpan elemen yang akan disisipkan
        int j = i - 1;

        // Geser elemen yang lebih besar dari temp ke arah kanan
        while (j >= kiri && arr[j] > temp) 
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp; // Letakkan temp di posisi yang tepat
    }
}

// TAHAP 2: Merge untuk menggabungkan dua run yang sudah terurut
void merge(int arr[], int l, int m, int r) {
    int len1 = m - l + 1; // Panjang sub-array kiri
    int len2 = r - m;     // Panjang sub-array kanan
    int kiri[len1], kanan[len2];

    // Salin data ke array sementara kiri dan kanan
    for (int i = 0; i < len1; i++) kiri[i] = arr[l + i];
    for (int i = 0; i < len2; i++) kanan[i] = arr[m + 1 + i];

    int i = 0, j = 0, k = l;

    // Bandingkan elemen terdepan kedua run, masukkan yang lebih kecil
    while (i < len1 && j < len2) 
    {
        if (kiri[i] <= kanan[j]) 
        {
            arr[k++] = kiri[i++];
        } else 
        {
            arr[k++] = kanan[j++];
        }
    }

    // Salin sisa elemen jika salah satu sub-array habis lebih dulu
    while (i < len1) arr[k++] = kiri[i++];
    while (j < len2) arr[k++] = kanan[j++];
}

// TAHAP 3: Fungsi Utama Timsort (Pendekatan Iteratif / Bottom-Up)
void timSort(int arr[], int n) 
{
    // 1. Bagi array menjadi blok berukuran RUN, lalu urutkan tiap blok
    for (int i = 0; i < n; i += RUN) 
    {
        insertionSort(arr, i, min((i + RUN - 1), (n - 1)));
    }

    // 2. Gabungkan blok terurut mulai ukuran RUN, 2*RUN, 4*RUN, dst.
    for (int size = RUN; size < n; size = 2 * size) 
    {
        for (int kiri = 0; kiri < n; kiri += 2 * size) 
        {
            int tengah = kiri + size - 1;
            int kanan = min((kiri + 2 * size - 1), (n - 1));

            // Lakukan merge hanya jika sub-array kanan tersedia
            if (tengah < kanan) 
            {
                merge(arr, kiri, tengah, kanan);
            }
        }
    }
}

int main() {
    int data[] = {38, 27, 43, 3, 9, 82, 10, 55, 16, 71};
    int n = 10;

    timSort(data, n); // Panggil algoritma Timsort

    // Cetak hasil akhir yang sudah terurut
    for (int i = 0; i < n; i++) printf("%d ", data[i]);
    return 0;
}