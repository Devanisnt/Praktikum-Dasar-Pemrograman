#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_TEKS 200

void ubah_ke_kapital(char teks[]);
void ubah_ke_huruf_kecil(char teks[]);
void salin_ke_kapital(
    const char sumber[],
    char tujuan[],
    int kapasitas
);

int main(void)
{
    char teks[MAX_TEKS];
    char kapital[MAX_TEKS];
    char huruf_kecil[MAX_TEKS];

    printf("Masukkan teks: ");
    if (fgets(teks, MAX_TEKS, stdin) == NULL)
    {
        printf("Input gagal.\n");
        return 1;
    }

    teks[strcspn(teks, "\n")] = '\0';

    snprintf(kapital, MAX_TEKS, "%s", teks);
    snprintf(huruf_kecil, MAX_TEKS, "%s", teks);

    ubah_ke_kapital(kapital);
    ubah_ke_huruf_kecil(huruf_kecil);

    printf("\nTeks asli  : %s\n", teks);
    printf("Kapital    : %s\n", kapital);
    printf("Huruf kecil: %s\n", huruf_kecil);

    return 0;
}

void ubah_ke_kapital(char teks[])
{
    int i;
    for (i = 0; teks[i] != '\0'; i++)
    {
        teks[i] = (char) toupper((unsigned char) teks[i]);
    }
}

void ubah_ke_huruf_kecil(char teks[])
{
    int i;
    for (i = 0; teks[i] != '\0'; i++)
    {
        teks[i] = (char) tolower((unsigned char) teks[i]);
    }
}

void salin_ke_kapital(
    const char sumber[],
    char tujuan[],
    int kapasitas
)
{
    int i;
    for (i = 0; (sumber[i] != '\0') && (i < kapasitas - 1); i++)
    {
        tujuan[i] = (char) toupper((unsigned char) sumber[i]);
    }
    tujuan[i] = '\0';
}