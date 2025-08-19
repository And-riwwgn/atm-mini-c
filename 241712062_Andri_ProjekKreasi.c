#include <stdio.h>

int saldo = 0;



void cekSaldo(){
 printf("Saldo anda adalah %d \n" , saldo);
}

void setor(){
 int jumlah;
 printf (" Masukkan jumlah yang mau di setor : ");
 scanf ("%d", &jumlah);
 if (jumlah > 0){
    saldo = saldo + jumlah ;
    printf(" Transaksi berhasil\n");
 }else {
 printf("Transaksi gagal\n");
 }
}

void tarik(){
int jumlah ;
printf("jumlah tarik rp. ");
scanf("%d", &jumlah);

if (jumlah > 0 && jumlah<=saldo){
    saldo = saldo - jumlah;
    printf(" Transaksi berhasil \n");
}else{
 printf("Transaksi Gagal \n");
 }
}

int main (){
int pilihan ;
 printf("\n ===== Selamat Datang Di ATM mini ======= \n" );



do{
    printf("\n");
    printf("1. Cek saldo \n");
    printf("2. Setor \n");
    printf("3. Tarik \n");
    printf("4. Keluar \n");
    printf(" Silahkan Pilih menu  (dalam bentuk angka) : ");
    scanf("%d", &pilihan);

    switch (pilihan ){
case 1 :
    cekSaldo();
    break;
case 2 :
    setor();
    break;
case 3 :
    tarik();
    break;
case 4 :
    printf ("Terimakasih");
    break;
default:
    printf("Silahkan pilih yang ada");
    break;
    }
} while (pilihan != 4);

return 0;
}
