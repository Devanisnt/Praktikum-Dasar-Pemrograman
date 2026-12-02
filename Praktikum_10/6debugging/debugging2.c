#include <stdio.h>
#include <string.h>

#define JUMLAH 3
#define PANJANG 50

int main(void)
{
    char nama[JUMLAH][PANJANG] =
    {
        "Andi",
        "Budi",
        "Citra"
    };
    char target[PANJANG];
    int posisi = -1;
    int i;

    printf("Masukkan target: ");
    if (fgets(target, PANJANG, stdin) == NULL)
    {
        printf("Input gagal dibaca.\n");
        return 1;
    }

    target[strcspn(target, "\n")] = '\0';

    for (i = 0; i < JUMLAH; i++)
    {
        if (strcmp(nama[i], target) == 0)
        {
            posisi = i;
            break;
        }
    }

    if (posisi == -1)
    {
        printf("Nama tidak ditemukan.\n");
    }
    else
    {
        printf("Nama ditemukan pada indeks %d.\n", posisi);
    }

    return 0;
}