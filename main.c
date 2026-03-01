#include <stdio.h>
#include <stdlib.h>

typedef struct hastaBilgileri
{
    char tc[20];
    char ad[20];
    char soyad[20];
    char cinsiyet[20];
    char dTarih[20];
    char sehir[20];
    char tel[20];
    char sifre[20];
    int durum ;
    char rTarih[20];
    char rSaat[20];
    float boy;
    float kilo;
    float vki;
}hasta;

int menu();
void hastaGiris();
    void giris();
    void yeniKayit();
    void parolaUnuttum();
void personelGiris();
    void sekreter();
    void doktor();

int main()
{
    int secim;
    secim=menu();

    while (secim != 0)
    {
        switch (secim)
        {
            case 1: hastaGiris(); break;
            case 2: personelGiris(); break;
            case 0: break;
            default: printf("Hatali Secim Yaptiniz !.\n");
        }
        secim=menu();
    }
    return 0;
}
int menu()
{
    int secim;
    printf("\n-- DIYETISYEN OTOMASYONU --\n\n");
    printf("  1- Hasta Girisi    .\n");
    printf("  2- Personel Girisi .\n");
    printf("  0- Programi Kapat  .\n");
    printf("  Seciminizi Giriniz : "); scanf("%d",&secim);
    return secim;
}
void hastaGiris()
{
    system("cls");
    int secim;
    printf("-> Hasta Giris Ekrani <-\n");
    printf("   1- Giris .\n");
    printf("   2- Yeni Kayit .\n");
    printf("   3- Parola Unuttum .\n");
    printf("   0- Ana Menuye Don .\n");
    printf("   Seciminizi Giriniz : "); scanf("%d",&secim);

    switch (secim)
    {
        case 1: giris(); break;
        case 2: yeniKayit(); break;
        case 3: parolaUnuttum(); break;
        case 0: printf("Ana Menuye Yonlendiriliyorsunuz ...\n"); main(); break;
        default: printf("Hatali Secim Yaptiniz !\n"); printf("Ana Menuye Yonlendiriliyorsunuz ...\n");
    }

}
void giris()
{
    system("cls");
    printf("-> Kayitli Giris Ekrani <-\n");
    char tc[20],sifre[20];
    hasta h1;
    printf("T.C           : "); scanf(" %[^\n]s",&tc);
    printf("PAROLA        : "); scanf(" %[^\n]s",&sifre);
    int sonuc=0;

    FILE  *ptr = fopen("HastaKayitlari.txt","r+b");



    while (fread(&h1,sizeof(hasta),1,ptr)!= NULL)
    {
        if (strcmp(tc,h1.tc)==0 && strcmp(sifre,h1.sifre)==0)
        {
            sonuc=1;
            break;
        }
    }
    fclose(ptr);
    if (sonuc == 0)
    {
        printf("Hatali Giris Islemi .\n");
    }
    else
    {
        printf("%s %s Hos Geldiniz .. \n",h1.ad,h1.soyad);
        printf("Randevu Tarihi : "); scanf(" %[^\n]s",&h1.rTarih);
        printf("Randevu Saati  : "); scanf(" %[^\n]s",&h1.rSaat);
        fclose(ptr);


        ptr = fopen("randevuTalepEdenHastalar.txt","a+b");
        fwrite(&h1,sizeof(hasta),1,ptr);
        fclose(ptr);
        printf("%s Randevu Talebiniz Alinmistir .\n",h1.ad);

    }


}
void yeniKayit()
{
    system("cls");
    printf("-> Yeni Kayit Ekrani <-\n");

    hasta h1;
    printf("T.C           : "); scanf(" %[^\n]s",h1.tc);
    printf("Ad            : "); scanf(" %[^\n]s",h1.ad);
    printf("soyad         : "); scanf(" %[^\n]s",h1.soyad);
    printf("Cinsiyet(K/E) : "); scanf(" %[^\n]s",h1.cinsiyet);
    printf("Dogum Tarihi  : "); scanf(" %[^\n]s",h1.dTarih);
    printf("Sehir         : "); scanf(" %[^\n]s",h1.sehir);
    printf("Telefon No.   : "); scanf(" %[^\n]s",h1.tel);
    printf("PAROLA        : "); scanf(" %[^\n]s",h1.sifre);
    h1.durum=0;
    strcpy(h1.rTarih,"0.0");
    strcpy(h1.rSaat,"0.0");
    h1.boy=0;
    h1.kilo=0;
    h1.vki=0;

    FILE  *ptr = fopen("HastaKayitlari.txt","a+b");

    fwrite(&h1,sizeof(hasta),1,ptr);
    fclose(ptr);
    printf("Yeni Kayit Tamamlandi ...\n");



}
void parolaUnuttum()
{
    system("cls");
    printf("-> Parola Hatirlatma Ekrani <-\n");
    char tc[20],dTarih[20];
    hasta h1;
    printf("T.C                : "); scanf(" %[^\n]s",&tc);
    printf("Dogum Tarihi       : "); scanf(" %[^\n]s",&dTarih);
    int sonuc=0;

    FILE  *ptr = fopen("HastaKayitlari.txt","r+b");

    while (fread(&h1,sizeof(hasta),1,ptr)!= NULL)
    {
        if (strcmp(tc,h1.tc)==0 && strcmp(dTarih,h1.dTarih)==0)
        {
            sonuc=1;
            break;
        }
    }
    fclose(ptr);
    if (sonuc == 0)
    {
        printf("%s ve %s ile Eslesen Kayit Yok !. \n",tc,dTarih);
    }
    else
    {
        printf("%s %s Sifreniz : %s \n",h1.ad,h1.soyad,h1.sifre);
    }
}



void personelGiris()
{
    system("cls");
    printf("-> Personel Giris Ekrani <-\n");
    char kullaniciAd[20],parola[20];
    printf("Kullanici Adi : "); scanf("%s",&kullaniciAd);
    printf("PAROLA        : "); scanf("%s",&parola);

    if (strcmp (kullaniciAd,"sekreter")==0 && strcmp(parola,"12345")==0)
    {
        sekreter();
    }
    else if (strcmp (kullaniciAd,"doktor")==0 && strcmp(parola,"123456")==0)
    {
        doktor();
    }
    else
    {
        printf("Hatali Giris Yaptiniz . \n");
    }
}
void sekreter()
{
    system("cls");
    printf("-> Sekreter Giris Ekrani <-\n");
    hasta h1;
    int secim;
    int sayac=0;
    int sonuc=0;
    FILE *ptr = fopen("randevuTalepEdenHastalar.txt","r+b");
    while (fread(&h1,sizeof(hasta),1,ptr)!= NULL)
    {
        if (h1.durum == 0)
        {
            sonuc=1;
            printf("%s\t%s\t%s\t%s\t%s\t%s\t%s\n",h1.tc,h1.ad,h1.soyad,h1.cinsiyet,h1.dTarih,h1.rTarih,h1.rSaat);
            printf("1 - Randevu Talebi Onayla .\n");
            printf("2 - Randevu Talebi Reddet .\n");
            printf("3 - Ana Menuye Don .\n");
            printf("    Seciminiz : "); scanf("%d",&secim);

            if (secim==1)
            {
                 FILE *ptr2 = fopen("randevuTalepOnaylananHastalar.txt","a+b");
                 fwrite(&h1,sizeof(hasta),1,ptr2);
                 fclose(ptr2);
                 printf("%s Randevu Talebiniz Onaylandi !.\n",h1.ad);
            }
            else if (secim==2)
            {
                 FILE *ptr2 = fopen("randevuTalepReddedilenHastalar.txt","a+b");
                 fwrite(&h1,sizeof(hasta),1,ptr2);
                 fclose(ptr2);
                 printf("%s Randevu Talebiniz Reddedildi !.\n",h1.ad);
            }
            else
            {
                fclose(ptr);
                break;
            }
            h1.durum=1;

            fseek(ptr,(sayac)*sizeof(hasta),SEEK_SET);

            fwrite(&h1,sizeof(hasta),1,ptr);
            fclose(ptr);
        }
        sayac++;
    }
    fclose(ptr);
    printf("Ana Menuye Yonlendiriliyorsunuz ...\n");

    if (sonuc == 0)
    {
        printf("Bekleyen Hasta Yok ...\n");
    }
}
void doktor()
{
    system("cls");
    printf("-> Diyetisyen Giris Ekrani <-\n");
}
