/*
Nama      : Devan Adyatma Abel Wibowo
NIM       : 2610511039
Kelas     : B
Modul     : 10
Deskripsi : Program pemeriksaan palindrom fleksibel yang menyaring
            karakter alfanumerik dan mengabaikan huruf kapital,
            spasi, serta tanda baca.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_TEKS 101

void saring_teks_bersih(const char sumber[], char bersih[])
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

    if (fgets(teks, MAX_TEKS, stdin) == NULL)
    {
        return 1;
    }

    teks[strcspn(teks, "\n")] = '\0';

    saring_teks_bersih(teks, teks_bersih);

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