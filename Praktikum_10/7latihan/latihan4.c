#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_TEKS 200
#define JUMLAH_ALFABET 26

void hitung_frekuensi_huruf(const char teks[], int frekuensi[])
{
    int i;
    for (i = 0; teks[i] != '\0'; i++)
    {
        unsigned char karakter = (unsigned char) teks[i];
        if (isalpha(karakter))
        {
            char huruf = (char) tolower(karakter);
            int indeks = huruf - 'a';
            if (indeks >= 0 && indeks < JUMLAH_ALFABET)
            {
                frekuensi[indeks]++;
            }
        }
    }
}

void tampilkan_frekuensi_huruf(const int frekuensi[])
{
    int i;
    int ada_huruf = 0;

    for (i = 0; i < JUMLAH_ALFABET; i++)
    {
        if (frekuensi[i] > 0)
        {
            printf("%c: %d\n", 'a' + i, frekuensi[i]);
            ada_huruf = 1;
        }
    }

    if (!ada_huruf)
    {
        printf("Tidak ada huruf alfabet dalam teks.\n");
    }
}

int main(void)
{
    char teks[MAX_TEKS];
    int frekuensi[JUMLAH_ALFABET] = {0};

    printf("Masukkan teks: ");
    if (fgets(teks, MAX_TEKS, stdin) == NULL)
    {
        printf("Input gagal dibaca.\n");
        return 1;
    }

    teks[strcspn(teks, "\n")] = '\0';

    hitung_frekuensi_huruf(teks, frekuensi);

    printf("\nFREKUENSI HURUF\n");
    tampilkan_frekuensi_huruf(frekuensi);

    return 0;
}