#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void tamponuTemizle() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main(int argc, char** argv) {
    char adSoyad[100], adres[300], telefon[100];
    char kartNo[50], skt[50], cvv[50], kartIsim[100]; 
    int anaSecim, icecekSecim, ekstraSecim, odemeSecimi;
    int anaFiyat = 0, icecekFiyat = 0, ekstraFiyat = 0, toplamTutar = 0;
    
    char anaYemekIsmi[50]; 
    char icecekIsmi[50];
    char ekstraIsmi[50];
    char odemeYontemiIsmi[50];
      
    int i;
    int hataliKarakter;
    int ayDegeri, yilDegeri;

    printf("======================\nYemek Siparis Sistemi\n======================\n\n");
    printf("Adinizi ve Soy adinizi giriniz:\t");
    scanf(" %[^\n]s", adSoyad);
    
    printf("Adres bilgisi giriniz:");
    scanf(" %[^\n]s", adres);
    
    while(1)
    {
        printf ("11 Haneli telefon numaranizi girin (Basinda 0 olmali): ");
        scanf ("%s", telefon);
        
        i = 0;
        hataliKarakter = 0;

        while(telefon[i] != '\0')
        {
            if (telefon[i] < '0' || telefon[i] > '9') {
                hataliKarakter = 1;
            }
            i++;
        }
            
        if (i == 11 && hataliKarakter == 0 && telefon[0] == '0')
        {
            printf("Onaylandi.\n");
            break;
        }
        else if (telefon[0] != '0')
        {
            printf("Telefon numaraniz 0 ile baslamalidir.\n");
        }
        else if (hataliKarakter == 1)
        {
            printf("Telefon numaraniza harf giremezsiniz.\n");
        }
        else
        {
            printf("Telefon numaraniz 11 haneli olmali. (Girdiginiz: %d)\n", i);
        }
    }

    printf("\nKayit Basarili!\nSayin %s, adresiniz: %s \n\n ", adSoyad, adres);
    
    printf("\n[ANA YEMEKLER]\n");
    printf("1. Hamburger (150 TL)\n2. Double Burger (220 TL)\n3. Kebap (250 TL)\n4. Sis Kebap (270 TL)\n");
    printf("5. Tavuk Doner (120 TL)\n6. Et Doner (180 TL)\n7. Kofte (200 TL)\n8. Izgara Tavuk (190 TL)\n");
    
    while(1) 
    {
        printf("Seciminiz (1-8): ");
        
        if (scanf("%d", &anaSecim) != 1) {
            printf("Sadece 1-8 arasinda bir sayi girebilirsiniz.\n");
            tamponuTemizle(); 
            continue; 
        }
        
        if(anaSecim >= 1 && anaSecim <= 8)
        {
            if(anaSecim == 1) { strcpy(anaYemekIsmi, "Hamburger"); anaFiyat = 150; }
            if(anaSecim == 2) { strcpy(anaYemekIsmi, "Double Burger"); anaFiyat = 220; }
            if(anaSecim == 3) { strcpy(anaYemekIsmi, "Kebap"); anaFiyat = 250; }
            if(anaSecim == 4) { strcpy(anaYemekIsmi, "Sis Kebap"); anaFiyat = 270; }
            if(anaSecim == 5) { strcpy(anaYemekIsmi, "Tavuk Doner"); anaFiyat = 120; }
            if(anaSecim == 6) { strcpy(anaYemekIsmi, "Et Doner"); anaFiyat = 180; }
            if(anaSecim == 7) { strcpy(anaYemekIsmi, "Kofte"); anaFiyat = 200; }
            if(anaSecim == 8) { strcpy(anaYemekIsmi, "Izgara Tavuk"); anaFiyat = 190; }
            break;
        } 
        printf("Gecersiz secim (1-8 arasi olmali)!\n");
    }

    printf("\n[ICECEKLER]\n");
    printf("1. Ayran (20 TL)\n2. Kola (35 TL)\n3. Gazoz (35 TL)\n4. Fanta (35 TL)\n");
    printf("5. Acik Ayran (25 TL)\n6. Meyve Suyu (35 TL)\n0. Istemiyorum\n");
    
    while(1) 
    {
        printf("Seciminiz (0-6): ");
        
        if (scanf("%d", &icecekSecim) != 1) {
            printf("Sadece 0-6 arasinda bir sayi girebilirsiniz.\n");
            tamponuTemizle(); 
            continue; 
        }
        
        if(icecekSecim >= 0 && icecekSecim <= 6) 
        {
            if(icecekSecim == 0) { strcpy(icecekIsmi, "Yok"); icecekFiyat = 0; }
            if(icecekSecim == 1) { strcpy(icecekIsmi, "Ayran"); icecekFiyat = 20; }
            if(icecekSecim == 2) { strcpy(icecekIsmi, "Kola"); icecekFiyat = 35; }
            if(icecekSecim == 3) { strcpy(icecekIsmi, "Gazoz"); icecekFiyat = 35; }
            if(icecekSecim == 4) { strcpy(icecekIsmi, "Fanta"); icecekFiyat = 35; }
            if(icecekSecim == 5) { strcpy(icecekIsmi, "Acik Ayran"); icecekFiyat = 25; }
            if(icecekSecim == 6) { strcpy(icecekIsmi, "Meyve Suyu"); icecekFiyat = 35; }
            break;
        } 
        printf("Gecersiz secim (0-6 arasi olmali)!\n");
    }

    printf("\n[EKSTRALAR]\n");
    printf("1. Patates (50 TL)\n2. Buyuk Patates (70 TL)\n3. Dondurma (60 TL)\n0. Istemiyorum\n");
    
    while(1) 
    {
        printf("Seciminiz (0-3): ");
        
        if (scanf("%d", &ekstraSecim) != 1) {
            printf("Sadece 0-3 arasinda bir sayi girebilirsiniz.\n");
            tamponuTemizle(); 
            continue; 
        }
        
        if(ekstraSecim >= 0 && ekstraSecim <= 3) 
        {
            if(ekstraSecim == 0) { strcpy(ekstraIsmi, "Yok"); ekstraFiyat = 0; }
            if(ekstraSecim == 1) { strcpy(ekstraIsmi, "Patates"); ekstraFiyat = 50; }
            if(ekstraSecim == 2) { strcpy(ekstraIsmi, "Buyuk Patates"); ekstraFiyat = 70; }
            if(ekstraSecim == 3) { strcpy(ekstraIsmi, "Dondurma"); ekstraFiyat = 60; }
            break;
        } 
        printf("Gecersiz secim (0-3 arasi olmali)!\n");
    }

    toplamTutar = anaFiyat + icecekFiyat + ekstraFiyat;

    printf("\n---------------------------------\n");
    printf(" ODENECEK TUTAR: %d TL\n", toplamTutar);
    printf("---------------------------------\n");
    
    printf("Odeme Yontemi:\n1. Kredi Karti\n2. Banka Karti\n3. Nakit\nSecim: ");
    while(1) 
    {
        printf("Seciminiz (1-3): ");
        
        if (scanf("%d", &odemeSecimi) != 1) {
            printf("Lutfen harf girmeyiniz.\n");
            tamponuTemizle(); 
            continue; 
        }
        
        if(odemeSecimi >= 1 && odemeSecimi <= 3)
        {
            if(odemeSecimi == 1) { strcpy(odemeYontemiIsmi, "Kredi Karti");  }
            if(odemeSecimi == 2) { strcpy(odemeYontemiIsmi, "Banka Karti");  }
            if(odemeSecimi == 3) { strcpy(odemeYontemiIsmi, "Nakit"); }
            break;
        } 
        printf("Gecersiz secim!\n");
    }
    
    if(odemeSecimi == 1 || odemeSecimi == 2) 
    {
        while(1)
        {
            printf("Kart No (16 Hane): ");
            scanf("%s", kartNo);
            
            i = 0; 
            hataliKarakter = 0; 
            while(kartNo[i] != '\0') 
            {
                if (kartNo[i] < '0' || kartNo[i] > '9') hataliKarakter = 1;
                i++;
            }
            
            if(i == 16 && hataliKarakter == 0) break;
            
            if(hataliKarakter == 1) printf("Kart numarasinda sadece rakam kullanabilirsiniz.\n");
            else printf("Kart numaraniz 16 haneli olmalidir. (Girdiginiz: %d)\n", i);
        }

        while(1) 
        {
            printf("SKT (AA/YY - 5 Hane): ");
            scanf("%s", skt);
            
            i = 0; hataliKarakter = 0;
            while(skt[i] != '\0') 
            {
                if ((skt[i] < '0' || skt[i] > '9') && skt[i] != '/')
                {
                    hataliKarakter = 1;
                }
                i++;
            }

            ayDegeri = (skt[0] - '0') * 10 + (skt[1] - '0');
            yilDegeri = (skt[3] - '0') * 10 + (skt[4] - '0');
            
            if(i == 5 && hataliKarakter == 0 && skt[2] == '/') 
            {
                if(ayDegeri >= 1 && ayDegeri <= 12) 
                {
                    if(yilDegeri > 25 || (yilDegeri == 25 && ayDegeri >= 12))
                    {
                        break;
                    }
                    else
                    {
                        printf("Kartinizin suresi dolmus (12/25'ten az olamaz).\n");
                    }
                } 
                else
                {
                    printf("Ay kismi 01 ile 12 arasinda olmalidir.\n");
                }
            } 
            else
            {
                 if(hataliKarakter == 1) printf("Harf giremezsiniz. Ornek: 12/25\n");
                 else printf("5 haneli (AA/YY) seklinde olmalidir.\n");
            }
        }

        while(1)
         {
            printf("CVV (3 Hane): ");
            scanf("%s", cvv);
            
            i = 0; 
            hataliKarakter = 0;
            while(cvv[i] != '\0')
            {
                if (cvv[i] < '0' || cvv[i] > '9') hataliKarakter = 1;
                i++;
            }
            
            if(i == 3 && hataliKarakter == 0)
             break;
            
            if(hataliKarakter == 1) printf("CVV sadece rakam olmali.\n");
            else printf("CVV 3 haneli olmalidir.\n");
        }

        while(1)
        {
            printf("Kart Uzerindeki Isim: "); 
            scanf(" %[^\n]s", kartIsim);
            
            i = 0;
            hataliKarakter = 0;
            while(kartIsim[i] != '\0')
            {
                if(kartIsim[i] >= '0' && kartIsim[i] <= '9')
                {
                    hataliKarakter = 1;
                    break;
                }
                i++;
            }
            
            if(hataliKarakter == 0 && i > 0) break;
            else if(i == 0) printf("Isim alani bos birakilamaz.\n");
            else printf("Kart uzerindeki isimde rakam bulunamaz.\n");
        }
        
        printf("\nIsleminiz Banka Tarafindan Onaylandi.\n");
        
    } else 
    {
        printf("\nNakit odeme secildi.\n");
    }

    printf("\n=================================\n");
    printf("            SIPARIS FISINIZ             \n");
    printf("=================================\n");
    
    printf("Musteri : %s\n", adSoyad);
    printf("Telefon : %s\n", telefon);
    printf("Adres   : %s\n", adres);
    printf("---------------------------------\n");
    
    printf("Ana Yemek : %s \t(%d TL)\n", anaYemekIsmi, anaFiyat);
    printf("Icecek    : %s \t(%d TL)\n", icecekIsmi, icecekFiyat);
    printf("Ekstra    : %s \t(%d TL)\n", ekstraIsmi, ekstraFiyat);
    printf("Odeme     : %s\n", odemeYontemiIsmi);
    
    printf("---------------------------------\n");
    printf("TOPLAM    : %d TL\n", toplamTutar);
    printf("=================================\n");
    printf("Afiyet Olsun!\n");

    return 0;
}
