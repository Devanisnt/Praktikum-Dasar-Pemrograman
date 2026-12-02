#include <stdio.h>
#include <string.h>

#define MAX_NAMA 20

void bersihkan_sisa_input(void)
{
    int karakter;
    while ((karakter = getchar()) != '\n' && karakter != EOF)
    {
        /* Membuang sisa karakter hingga akhir baris. */
    }
}

int main(void)
{
    char nama[MAX_NAMA];
    size_t posisi_baris_baru;

    printf("Masukkan nama lengkap: ");
    if (fgets(nama, sizeof(nama), stdin) == NULL)
    {
        printf("Input gagal dibaca.\n");
        return 1;
    }

    posisi_baris_baru = strcspn(nama, "\n");
    if (nama[posisi_baris_baru] == '\n')
    {
        nama[posisi_baris_baru] = '\0';
    }
    else
    {
        bersihkan_sisa_input();
    }

    printf("Nama: %s\n", nama);
    printf("Panjang: %zu\n", strlen(nama));

    return 0;
}