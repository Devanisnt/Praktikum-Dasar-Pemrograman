#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_TEKS 200

int hitung_kata(const char teks[])
{
    int jumlah_kata = 0;
    int sedang_dalam_kata = 0;
    int i;

    for (i = 0; teks[i] != '\0'; i++)
    {
        unsigned char karakter = (unsigned char) teks[i];

        if (isspace(karakter))
        {
            sedang_dalam_kata = 0;
        }
        else if (!sedang_dalam_kata)
        {
            sedang_dalam_kata = 1;
            jumlah_kata++;
        }
    }

    return jumlah_kata;
}

int main(void)
{
    char teks[MAX_TEKS];

    printf("Masukkan teks: ");
    if (fgets(teks, MAX_TEKS, stdin) == NULL)
    {
        printf("Input gagal dibaca.\n");
        return 1;
    }

    teks[strcspn(teks, "\n")] = '\0';

    printf("Jumlah kata: %d\n", hitung_kata(teks));

    return 0;
}