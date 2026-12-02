#include <stdio.h>
#include <string.h>

#define MAX_TEKS 200

void tampilkan_terbalik(const char teks[])
{
    int panjang = (int) strlen(teks);
    int i;

    for (i = panjang - 1; i >= 0; i--)
    {
        printf("%c", teks[i]);
    }
    printf("\n");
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

    printf("Teks terbalik: ");
    tampilkan_terbalik(teks);

    return 0;
}