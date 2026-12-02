#include <stdio.h>
#include <string.h>

#define MAX_NAMA 30
#define MAX_PANJANG 100

void baca_daftar_nama(
    char daftar[][MAX_PANJANG],
    int jumlah
);
void tampilkan_daftar_nama(
    const char daftar[][MAX_PANJANG],
    int jumlah
);
int cari_nama(
    const char daftar[][MAX_PANJANG],
    int jumlah,
    const char target[]
);

int main(void)
{
    char daftar_nama[MAX_NAMA][MAX_PANJANG];
    char target[MAX_PANJANG];
    int jumlah_nama;
    int posisi;

    do
    {
        printf("Masukkan jumlah nama 1-%d: ", MAX_NAMA);
        scanf("%d", &jumlah_nama);

        if ((jumlah_nama < 1) || (jumlah_nama > MAX_NAMA))
        {
            printf("Jumlah nama tidak valid.\n");
        }
    }
    while ((jumlah_nama < 1) || (jumlah_nama > MAX_NAMA));

    /*
     * Membersihkan baris baru yang tertinggal
     * setelah scanf().
     */
    {
        int karakter;
        while ((karakter = getchar()) != '\n' && karakter != EOF)
        {
            /* Menghapus sisa input. */
        }
    }

    baca_daftar_nama(daftar_nama, jumlah_nama);

    printf("\nDAFTAR NAMA\n");
    tampilkan_daftar_nama(daftar_nama, jumlah_nama);

    printf("\nMasukkan nama yang dicari: ");
    if (fgets(target, MAX_PANJANG, stdin) == NULL)
    {
        printf("Input gagal.\n");
        return 1;
    }
    target[strcspn(target, "\n")] = '\0';

    posisi = cari_nama(daftar_nama, jumlah_nama, target);

    if (posisi != -1)
    {
        printf("Nama ditemukan pada indeks %d\n", posisi);
        printf("Nomor urut nama: %d\n", posisi + 1);
    }
    else
    {
        printf("Nama tidak ditemukan.\n");
    }

    return 0;
}

void baca_daftar_nama(
    char daftar[][MAX_PANJANG],
    int jumlah
)
{
    int i;
    for (i = 0; i < jumlah; i++)
    {
        do
        {
            printf("Nama ke-%d: ", i + 1);
            if (fgets(daftar[i], MAX_PANJANG, stdin) == NULL)
            {
                daftar[i][0] = '\0';
            }
            else
            {
                daftar[i][strcspn(daftar[i], "\n")] = '\0';
            }

            if (daftar[i][0] == '\0')
            {
                printf("Nama tidak boleh kosong.\n");
            }
        }
        while (daftar[i][0] == '\0');
    }
}

void tampilkan_daftar_nama(
    const char daftar[][MAX_PANJANG],
    int jumlah
)
{
    int i;
    for (i = 0; i < jumlah; i++)
    {
        printf("%d. %s\n", i + 1, daftar[i]);
    }
}

int cari_nama(
    const char daftar[][MAX_PANJANG],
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