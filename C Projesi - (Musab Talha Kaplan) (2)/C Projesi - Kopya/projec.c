#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
typedef struct{
    char name[20];
    char lastname[20];
    char phone[11];
}Record;
void menu(){
   printf("-----------------------------------\n");
   printf("*                                 *\n");
   printf("*      TELEFON REHBERI            *\n");
   printf("*                                 *\n");
   printf("*      1. Telefon Ekle            *\n");
   printf("*      2. Telefonlari Listele     *\n");
   printf("*      3. Arama Yap               *\n");
   printf("*      4. Cikis Yap               *\n");
   printf("*                                 *\n");
   printf("-----------------------------------\n");
};
int phoneAdd(){
    Record newRecord;
    FILE* fptr;
    fptr=fopen("data.txt","a");
    if(fptr==NULL){
        return -1;
    }
    printf("\n\n");
    printf("Isim giriniz: ");
    scanf("%s", newRecord.name);
    printf("Soyisim giriniz: ");
    scanf("%s", newRecord.lastname);
    printf("Telefon numarasi giriniz:");
    scanf("%s", newRecord.phone);
    fprintf(fptr,"\n%s %s %s",newRecord.name,newRecord.lastname,newRecord.phone);
    fclose(fptr);
    return 0;
};
int phoneList(){
    Record currentRecord;
    FILE* fptr;
    fptr=fopen("data.txt","r");
    if(fptr==NULL){
        return -1;
    }
    printf("\n\nIsim\t\t\tSoyisim\t\t\tTelefon\n");
    printf("----\t\t\t-------\t\t\t-------\n\n");
    while(!feof(fptr)){
      fscanf(fptr,"%s%s%s",currentRecord.name,currentRecord.lastname,currentRecord.phone);
      printf("%s\t\t\t",currentRecord.name);
      printf("%s\t\t\t",currentRecord.lastname);
      printf("%s\n",currentRecord.phone);
    }
    fclose(fptr);
    return 0;
};
int phoneSearch(char* ptSearch){
    Record currentRecord;
    int i=0;
    FILE* fptr;
    fptr=fopen("data.txt","r");
    if(fptr==NULL){
        return -1;
    }
    while(!feof(fptr)){
      fscanf(fptr,"%s%s%s",currentRecord.name,currentRecord.lastname,currentRecord.phone);
      if(!strcmp(ptSearch,currentRecord.name)){
        printf("%s\t\t\t",currentRecord.name);
        printf("%s\t\t\t",currentRecord.lastname);
        printf("%s\n",currentRecord.phone);
        i++;
      }
    }
    fclose(fptr);
    return i;
};

int main()
{
    int choice=0;
    char searchName[20];
    int searchResult=0;
    menu();
    do{
        printf("\n\nSeciminizi Giriniz:");
        scanf("%d", &choice);
        switch(choice){
            case 1:if(phoneAdd()==0){
                printf("\nTelefon numarasi basarili bir sekilde eklendi.\n");
                }else{
                    printf("\nTelefon numarasi eklenirken bir hata olustu. Lutfen tekrar deneyiniz.\n");
                }
                break;
            case 2:if(phoneList()==0){
                printf("\nTelefon numaralari basarili bir sekilde listelendi.\n");
                }else{
                    printf("\nTelefon numaralari listelenirken bir hata olustu. Lutfen tekrar deneyiniz.\n");}
                break;
            case 3:printf("\nAranacak ismi giriniz:");
                  scanf("%s", &searchName);
                  searchResult=phoneSearch(searchName);
                  if(searchResult==0){
                    printf("\nAranilan kisi bulunamadi.\n");
                  }else{
                      printf("\nToplam %d kayit bulundu\n",searchResult);
                  }
                break;
            case 4:printf("\nRehberden cikis yaptiniz.\n");
                   return 0;
                   break;
            case 2006:printf("\nTebrikler gizli sayiyi buldunuz. Hesap makinesine gecis yapiliyor.\n");
                      char operator;
                      double num1=0, num2=0, result=0;
                     
                      printf("Hangi islemi yapmak istersiniz? (+, -, *, /):");
                      scanf(" %c", &operator);
                      printf("\n1. sayiyi giriniz: ");
                      scanf("%lf", &num1);
                      printf("2. sayiyi giriniz: ");
                      scanf("%lf", &num2);
                      switch(operator){
                        case '+': result= num1 + num2;
                                  printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
                                  break;
                        case '-': result= num1 - num2;
                                  printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
                                  break;
                        case '*': result= num1 * num2;
                                  printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
                                  break;
                        case '/': result= num1 / num2;
                                  printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
                                  break;
                        default: printf("%c gecerli bir islem degildir.\n", operator);
                        return 0;                                    
                      }
                    


        default:printf("Lutfen 1-4 arasinda secim yapiniz.\n");

        }
    
    }while(choice !=4);
    return 0;
}
