#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_TEKS 200

int hitung_huruf(const char teks[]);
int hitung_angka(const char teks[]);
int hitung_spasi(const char teks[]);
int hitung_simbol(const char teks[]);
int hitung_vokal(const char teks[]);
int apakah_vokal(char karakter);

int main(void)
{
    char teks[MAX_TEKS];
 
    printf("Masukkan satu baris teks:\n");
    if (fgets(teks, MAX_TEKS, stdin) == NULL)
    {
        printf("Input gagal dibaca.\n");
        return 1;
    }
 
    teks[strcspn(teks, "\n")] = '\0';
 
    printf("\nHASIL ANALISIS\n");
    printf("Teks : %s\n", teks);
    printf("Panjang : %zu\n", strlen(teks));
    printf("Jumlah huruf : %d\n", hitung_huruf(teks));
    printf("Jumlah vokal : %d\n", hitung_vokal(teks));
    printf("Jumlah angka : %d\n", hitung_angka(teks));
    printf("Jumlah spasi : %d\n", hitung_spasi(teks));
    printf("Jumlah simbol: %d\n", hitung_simbol(teks));
 
    return 0;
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

int hitung_angka(const char teks[])
{
    int jumlah = 0;
    int i;
 
    for (i = 0; teks[i] != '\0'; i++)
    {
        if (isdigit((unsigned char) teks[i]))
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

int hitung_simbol(const char teks[])
{
    int jumlah = 0;
    int i;
 
    for (i = 0; teks[i] != '\0'; i++)
    {
        unsigned char karakter = (unsigned char) teks[i];
 
        if (!isalnum(karakter) && !isspace(karakter))
        {
            jumlah++;
        }
    }
 
    return jumlah;
 }

int apakah_vokal(char karakter)
{
    karakter = (char) tolower((unsigned char) karakter);

    return 
    (karakter == 'a') ||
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