#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char karakter;
    unsigned char nilai_karakter;
 
    printf("Masukkan satu karakter: ");
    scanf(" %c", &karakter);
 
    nilai_karakter = (unsigned char) karakter;
 
    printf("\nHASIL ANALISIS\n");
    printf("Karakter : %c\n", karakter);
    printf("Nilai kode : %d\n", nilai_karakter);
 
    if (isalpha(nilai_karakter))
    {
        printf("Kategori : Huruf\n");
 
        if (isupper(nilai_karakter))
        {
            printf("Bentuk : Huruf kapital\n");
        }
        else
        {
            printf("Bentuk : Huruf kecil\n");
        }

        printf("Kapital : %c\n", toupper(nilai_karakter));
        printf("Huruf kecil: %c\n", tolower(nilai_karakter));
    }
    else if (isdigit(nilai_karakter))
    {
        printf("Kategori : Angka\n");
    }
    else if (isspace(nilai_karakter))
    {
        printf("Kategori : Whitespace\n");
    }
    else if (ispunct(nilai_karakter))
    {
        printf("Kategori : Tanda baca\n");
    }
    else
    {
        printf("Kategori : Karakter lainnya\n");
    }
 
    return 0;
}