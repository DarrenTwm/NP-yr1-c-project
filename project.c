#include<stdio.h>
#include<stdlib.h>
#include<time>

void total (void);
void message (void);
void de(void);

void  main(void)
{
  strand(time(NULL));
total();
}
void total(void)
{
  int r1,r2,r3,r6;
  char r4,r5,r7;
  float price,r8;

printf("======================Lake Resort and Hotel======================");
printf("\n");
printf(\n");
printf("How many people are staying\n($15 extra fee for Adults per night)\n($12 for Child per night)\n");
printf("Adult: ");
scanf(" %d",r1);
printf("Child(1-12): ");
scanf(" %d,&r2);
  de();
printf("\n");

printf("How many rooms are you booking \n(Base rate $90 per room\n");
printf("Room/Rooms: ");
scanf(" %d",&r3);
de();
printf("\n");
printf("How many day will you be staying: \n");
printf("Days: ");
scnaf(" %d",&r6);
de();
printf("\n");

printf("Does your booking land in June, July or august\n[y/n] (Summer peak Fee +$30)\n");
pritnf("Summer bookings: ");
scanf(" %c",&r4);
