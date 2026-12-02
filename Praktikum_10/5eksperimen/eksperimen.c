#include <stdio.h>
#include <string.h>

#define MAX_TEKS 50

int main(void)
{
    char teks[MAX_TEKS];
    
    printf("Masukkan teks: ");
    if (fgets(teks, MAX_TEKS, stdin) == NULL)
    {
        return 1;
    }
    teks[strcspn(teks, "\n")] = '\0';

   if (strchr(teks, 'a') != NULL)
   {
       printf("Karakter 'a' ditemukan.\n");
   }
    else
    {
        printf("Karakter 'a' tidak ditemukan.\n");
    }

    printf("Teks   : %s\n", teks);
    printf("Panjang: %zu\n", strlen(teks));

    return 0;
}