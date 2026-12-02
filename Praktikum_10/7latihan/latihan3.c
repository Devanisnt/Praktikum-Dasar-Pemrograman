#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_TEKS 200

void bersihkan_teks(const char sumber[], char bersih[])
{
    int i;
    int j = 0;

    for (i = 0; sumber[i] != '\0'; i++)
    {
        unsigned char karakter = (unsigned char) sumber[i];
        if (isalnum(karakter))
        {
            bersih[j] = (char) tolower(karakter);
            j++;
        }
    }
    bersih[j] = '\0';
}

int apakah_palindrom(const char teks[])
{
    int kiri = 0;
    int kanan = (int) strlen(teks) - 1;

    while (kiri < kanan)
    {
        if (teks[kiri] != teks[kanan])
        {
            return 0;
        }
        kiri++;
        kanan--;
    }

    return 1;
}

int main(void)
{
    char teks[MAX_TEKS];
    char teks_bersih[MAX_TEKS];

    printf("Masukkan teks: ");
    if (fgets(teks, MAX_TEKS, stdin) == NULL)
    {
        printf("Input gagal dibaca.\n");
        return 1;
    }

    teks[strcspn(teks, "\n")] = '\0';

    bersihkan_teks(teks, teks_bersih);

    printf("Teks bersih: %s\n", teks_bersih);
    if (apakah_palindrom(teks_bersih))
    {
        printf("Hasil: Palindrom\n");
    }
    else
    {
        printf("Hasil: Bukan palindrom\n");
    }

    return 0;
}