/*
Nama      : Devan Adyatma Abel Wibowo
NIM       : 2610511039
Kelas     : B
Modul     : 10
Deskripsi : Program menyimpan, menganalisis, dan mencari
            daftar nama mahasiswa menggunakan karakter,
            string, dan array dua dimensi.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_MAHASISWA 30
#define MAX_PANJANG_NAMA 100

void bersihkan_sisa_input(void);
int baca_baris(
    char teks[], 
    int kapasitas
);
int hanya_whitespace(const char teks[]);
void baca_daftar_nama(
    char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
);
void tampilkan_daftar_nama(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
);
int hitung_huruf(const char teks[]);
int apakah_vokal(char karakter);
int hitung_vokal(const char teks[]);
int hitung_spasi(const char teks[]);
int indeks_nama_terpanjang(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
);
int indeks_nama_terpendek(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
);
int hitung_total_panjang(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
);
int cari_nama_tepat(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah, 
    const char target[]
);
int hitung_frekuensi_nama(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah, 
    const char target[]
);
int string_sama_tanpa_case(
    const char teks_1[], 
    const char teks_2[]
);
int cari_nama_tanpa_case(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah, 
    const char target[]
);
void tampilkan_nama_kapital(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
);
void tampilkan_hasil_substring(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah, 
    const char target[]
);

int main(void)
{
    char nama_mahasiswa[MAX_MAHASISWA][MAX_PANJANG_NAMA];
    char target[MAX_PANJANG_NAMA];
    char substring[MAX_PANJANG_NAMA];
    int jumlah_mahasiswa;
    int indeks_terpanjang;
    int indeks_terpendek;
    int total_panjang;
    int posisi;
    int posisi_tanpa_case;
    int frekuensi;
    double rata_rata_panjang;

    printf("========================================\n");
    printf("   PENGELOLAAN DAFTAR NAMA MAHASISWA\n");
    printf("========================================\n");

    do
    {
        printf("Masukkan jumlah mahasiswa 1-%d: ", MAX_MAHASISWA);
        if (scanf("%d", &jumlah_mahasiswa) != 1)
        {
            jumlah_mahasiswa = 0;
        }
        bersihkan_sisa_input();

        if ((jumlah_mahasiswa < 1) || (jumlah_mahasiswa > MAX_MAHASISWA))
        {
            printf("Jumlah mahasiswa tidak valid.\n");
        }
    }
    while ((jumlah_mahasiswa < 1) || (jumlah_mahasiswa > MAX_MAHASISWA));

    baca_daftar_nama(nama_mahasiswa, jumlah_mahasiswa);
    tampilkan_daftar_nama(nama_mahasiswa, jumlah_mahasiswa);

    indeks_terpanjang = indeks_nama_terpanjang(nama_mahasiswa, jumlah_mahasiswa);
    indeks_terpendek = indeks_nama_terpendek(nama_mahasiswa, jumlah_mahasiswa);
    total_panjang = hitung_total_panjang(nama_mahasiswa, jumlah_mahasiswa);
    rata_rata_panjang = (double) total_panjang / jumlah_mahasiswa;

    printf("\nREKAP\n");
    printf("--------------------------------------------------------\n");
    printf("Nama terpanjang   : %s\n", nama_mahasiswa[indeks_terpanjang]);
    printf("Nama terpendek    : %s\n", nama_mahasiswa[indeks_terpendek]);
    printf("Total panjang nama: %d\n", total_panjang);
    printf("Rata-rata panjang : %.2f\n", rata_rata_panjang);

    tampilkan_nama_kapital(nama_mahasiswa, jumlah_mahasiswa);

    printf("\nMasukkan nama yang dicari: ");
    if (!baca_baris(target, MAX_PANJANG_NAMA))
    {
        printf("Input gagal dibaca.\n");
        return 1;
    }

    posisi = cari_nama_tepat(nama_mahasiswa, jumlah_mahasiswa, target);
    posisi_tanpa_case = cari_nama_tanpa_case(nama_mahasiswa, jumlah_mahasiswa, target);
    frekuensi = hitung_frekuensi_nama(nama_mahasiswa, jumlah_mahasiswa, target);

    printf("\nHASIL PENCARIAN TEPAT\n");
    printf("--------------------------------------------------------\n");
    if (posisi != -1)
    {
        printf("Kemunculan pertama: indeks %d\n", posisi);
        printf("Jumlah kemunculan : %d\n", frekuensi);
    }
    else
    {
        printf("Nama tidak ditemukan (-1).\n");
    }

    printf("\nHASIL PENCARIAN TANPA MEMBEDAKAN KAPITAL\n");
    printf("--------------------------------------------------------\n");
    if (posisi_tanpa_case != -1)
    {
        printf("Kemunculan pertama: indeks %d (%s)\n", posisi_tanpa_case, nama_mahasiswa[posisi_tanpa_case]);
    }
    else
    {
        printf("Nama tidak ditemukan (-1).\n");
    }

    printf("\nMasukkan bagian nama yang dicari: ");
    if (!baca_baris(substring, MAX_PANJANG_NAMA))
    {
        printf("Input gagal dibaca.\n");
        return 1;
    }

    tampilkan_hasil_substring(nama_mahasiswa, jumlah_mahasiswa, substring);

    return 0;
}

void bersihkan_sisa_input(void)
{
    int karakter;
    while ((karakter = getchar()) != '\n' && karakter != EOF)
    {
        /* Menghapus sisa karakter hingga akhir baris. */
    }
}

int baca_baris(
    char teks[], 
    int kapasitas
)
{
    size_t posisi_baris_baru;

    if (fgets(teks, kapasitas, stdin) == NULL)
    {
        return 0;
    }

    posisi_baris_baru = strcspn(teks, "\n");
    if (teks[posisi_baris_baru] == '\n')
    {
        teks[posisi_baris_baru] = '\0';
    }
    else
    {
        bersihkan_sisa_input();
    }

    return 1;
}

int hanya_whitespace(const char teks[])
{
    int i;

    if (teks[0] == '\0')
    {
        return 1;
    }

    for (i = 0; teks[i] != '\0'; i++)
    {
        if (!isspace((unsigned char) teks[i]))
        {
            return 0;
        }
    }

    return 1;
}

void baca_daftar_nama(
    char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
)
{
    int i;
    for (i = 0; i < jumlah; i++)
    {
        do
        {
            printf("Nama mahasiswa ke-%d: ", i + 1);
            if (!baca_baris(daftar[i], MAX_PANJANG_NAMA))
            {
                daftar[i][0] = '\0';
            }

            if (hanya_whitespace(daftar[i]))
            {
                printf("Nama tidak boleh kosong atau hanya berisi spasi.\n");
            }
        }
        while (hanya_whitespace(daftar[i]));
    }
}

void tampilkan_daftar_nama(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
)
{
    int i;
    printf("\nDAFTAR NAMA\n");
    printf("--------------------------------------------------------\n");
    for (i = 0; i < jumlah; i++)
    {
        printf("%d. %s\n", i + 1, daftar[i]);
        printf("   Panjang     : %zu\n", strlen(daftar[i]));
        printf("   Jumlah huruf: %d\n", hitung_huruf(daftar[i]));
        printf("   Jumlah vokal: %d\n", hitung_vokal(daftar[i]));
        printf("   Jumlah spasi: %d\n", hitung_spasi(daftar[i]));
    }
}

int hitung_huruf(const char teks[])
{
    int jumlah = 0;
    int i;
    for (i = 0; teks[i] != '\0'; i++)
    {
        if (isalpha((unsigned char) teks[i]))
        {
            jumlah++;
        }
    }
    return jumlah;
}

int apakah_vokal(char karakter)
{
    karakter = (char) tolower((unsigned char) karakter);
    return (karakter == 'a') ||
           (karakter == 'i') ||
           (karakter == 'u') ||
           (karakter == 'e') ||
           (karakter == 'o');
}

int hitung_vokal(const char teks[])
{
    int jumlah = 0;
    int i;
    for (i = 0; teks[i] != '\0'; i++)
    {
        if (apakah_vokal(teks[i]))
        {
            jumlah++;
        }
    }
    return jumlah;
}

int hitung_spasi(const char teks[])
{
    int jumlah = 0;
    int i;
    for (i = 0; teks[i] != '\0'; i++)
    {
        if (teks[i] == ' ')
        {
            jumlah++;
        }
    }
    return jumlah;
}

int indeks_nama_terpanjang(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
)
{
    int indeks_max = 0;
    int i;
    for (i = 1; i < jumlah; i++)
    {
        if (strlen(daftar[i]) > strlen(daftar[indeks_max]))
        {
            indeks_max = i;
        }
    }
    return indeks_max;
}

int indeks_nama_terpendek(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
)
{
    int indeks_min = 0;
    int i;
    for (i = 1; i < jumlah; i++)
    {
        if (strlen(daftar[i]) < strlen(daftar[indeks_min]))
        {
            indeks_min = i;
        }
    }
    return indeks_min;
}

int hitung_total_panjang(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
)
{
    int total = 0;
    int i;
    for (i = 0; i < jumlah; i++)
    {
        total += (int) strlen(daftar[i]);
    }
    return total;
}

int cari_nama_tepat(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah, 
    const char target[]
)
{
    int i;
    for (i = 0; i < jumlah; i++)
    {
        if (strcmp(daftar[i], target) == 0)
        {
            return i;
        }
    }
    return -1;
}

int hitung_frekuensi_nama(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah, 
    const char target[]
)
{
    int frekuensi = 0;
    int i;
    for (i = 0; i < jumlah; i++)
    {
        if (strcmp(daftar[i], target) == 0)
        {
            frekuensi++;
        }
    }
    return frekuensi;
}

int string_sama_tanpa_case(
    const char teks_1[], 
    const char teks_2[]
)
{
    int i = 0;
    while (teks_1[i] != '\0' && teks_2[i] != '\0')
    {
        unsigned char karakter_1 = (unsigned char) teks_1[i];
        unsigned char karakter_2 = (unsigned char) teks_2[i];

        if (tolower(karakter_1) != tolower(karakter_2))
        {
            return 0;
        }
        i++;
    }
    return teks_1[i] == teks_2[i];
}

int cari_nama_tanpa_case(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah, 
    const char target[]
)
{
    int i;
    for (i = 0; i < jumlah; i++)
    {
        if (string_sama_tanpa_case(daftar[i], target))
        {
            return i;
        }
    }
    return -1;
}

void tampilkan_nama_kapital(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah
)
{
    int i, j;
    printf("\nDAFTAR DALAM HURUF KAPITAL\n");
    printf("--------------------------------------------------------\n");
    for (i = 0; i < jumlah; i++)
    {
        printf("%d. ", i + 1);
        for (j = 0; daftar[i][j] != '\0'; j++)
        {
            printf("%c", (char) toupper((unsigned char) daftar[i][j]));
        }
        printf("\n");
    }
}

void tampilkan_hasil_substring(
    const char daftar[][MAX_PANJANG_NAMA], 
    int jumlah, 
    const char target[]
)
{
    int i;
    int ditemukan = 0;

    printf("\nHASIL PENCARIAN BAGIAN NAMA\n");
    printf("--------------------------------------------------------\n");
    if (target[0] == '\0')
    {
        printf("Bagian nama tidak boleh kosong.\n");
        return;
    }

    for (i = 0; i < jumlah; i++)
    {
        if (strstr(daftar[i], target) != NULL)
        {
            if (!ditemukan)
            {
                printf("Ditemukan pada:\n");
            }
            printf("%d. %s\n", i + 1, daftar[i]);
            ditemukan = 1;
        }
    }

    if (!ditemukan)
    {
        printf("Bagian nama tidak ditemukan pada daftar.\n");
    }

    printf("========================================================\n");
}

