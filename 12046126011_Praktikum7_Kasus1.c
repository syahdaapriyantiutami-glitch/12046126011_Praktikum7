/*
* Program : Biodata Mahasiswa
* Nama : Syahda Apriyanti Utami
* NIM : 12046126011
* Deskripsi : (Operasi string Dasar)
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nama[50], nim[20], prodi[30];
    char nama_kapital[50];
    char nim_balik[20];
    char gabungan[100];
    int i;

    printf("=== BIODATA MAHASISWA ===\n");
    printf("Nama Lengkap : ");
    fgets(nama, 50, stdin);
    nama[strcspn(nama, "\n")] = '\0';  // hapus newline

    printf("NIM             : ");
    scanf("%19s", nim);

    printf("prodi           : ");
    scanf("%29s", prodi);

    // Operasi string
    strcpy(nama_kapital, nama);
    for (i = 0; nama_kapital[i] != '\0'; i++) {
        nama_kapital[i] = (char)toupper((unsigned char)nama_kapital[i]);
    }

    strcpy(nim_balik, nim);
    int len = (int)strlen(nim_balik);
    for (i = 0; i < len / 2; i++) {
        char temp = nim_balik[i];
        nim_balik[i] = nim_balik[len - 1 - i];
        nim_balik[len - 1 - i] = temp;
    }

    strcpy(gabungan, nama);
    strcat(gabungan, " (");
    strcat(gabungan, nim);
    strcat(gabungan, ")");

    // Tampilkan BIODATA
    printf("\n=== HASIL OPERASI STRING ===\n");
    printf("Nama asli           : %s\n", nama);
    printf("Nama kapital        : %s\n", nama_kapital);
    printf("NIM                 : %s\n", nim);
    printf("NIM terbalik        : %s\n", nim_balik);
    printf("Prodi               : %s\n", prodi);
    printf("Panjang nama        : %zu karakter\n", strlen(nama));
    printf("Gabungan            : %s\n", gabungan);
    return 0;
}