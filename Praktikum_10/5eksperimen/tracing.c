#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char teks[] = "Cerdas 2026!";
    int huruf = 0;
    int angka = 0;
    int spasi = 0;
    int simbol = 0;
    int i;

    for (i = 0; teks[i] != '\0'; i++)
    {
        unsigned char karakter = (unsigned char) teks[i];

        if (isalpha(karakter))
        {
            huruf++;
        }
        else if (isdigit(karakter))
        {
            angka++;
        }
        else if (isspace(karakter))
        {
            spasi++;
        }
        else
        {
            simbol++;
        }
    }

    printf("Huruf : %d\n", huruf);
    printf("Angka : %d\n", angka);
    printf("Spasi : %d\n", spasi);
    printf("Simbol: %d\n", simbol);

    return 0;
}