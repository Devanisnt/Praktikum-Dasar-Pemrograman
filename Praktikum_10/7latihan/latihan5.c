#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_TEKS 101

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

int hitung_konsonan(const char teks[])
{
    int jumlah = 0;
    int i;

    for (i = 0; teks[i] != '\0'; i++)
    {
        unsigned char karakter = (unsigned char) teks[i];
        if (isalpha(karakter) && !apakah_vokal(teks[i]))
        {
            jumlah++;
        }
    }
    return jumlah;
}

int main(void)
{
    char teks[MAX_TEKS];

    if (fgets(teks, MAX_TEKS, stdin) == NULL)
    {
        return 1;
    }

    teks[strcspn(teks, "\n")] = '\0';

    printf("========================================\n");
    printf("       ANALISIS VOKAL DAN KONSONAN      \n");
    printf("========================================\n");
    printf("Teks           : %s\n", teks);
    printf("----------------------------------------\n");
    printf("Jumlah vokal   : %d\n", hitung_vokal(teks));
    printf("Jumlah konsonan: %d\n", hitung_konsonan(teks));
    printf("========================================\n");

    return 0;
}