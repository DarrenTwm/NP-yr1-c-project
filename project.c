#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void total (void);
void message (void);
void de(void);

void main(void)
{
  srand(time(NULL));
total();
}
void total(void)
{
  int r1,r2,r3,r6;
  char r4,r5,r7;
  float price,r8;

printf("======================Lake Resort and Hotel======================");
printf("\n");
printf("\n");
printf("How many people are staying\n($15 extra fee for Adults per night)\n($12 for Child per night)\n");
printf("Adult: ");
scanf(" %d",&r1);
printf("Child(1-12): ");
scanf(" %d",&r2);
  de();
printf("\n");

printf("How many rooms are you booking \n(Base rate $90 per room\n");
printf("Room/Rooms: ");
scanf(" %d",&r3);
de();
printf("\n");
printf("How many day will you be staying: \n");
printf("Days: ");
scanf(" %d",&r6);
de();
printf("\n");

printf("Does your booking land in June, July or august\n[y/n] (Summer peak Fee +$30)\n");
printf("Summer bookings: ");
scanf(" %c",&r4);
de();
printf("\n");
if (r4 != 'y' && r4 != 'n' && r4 != 'Y' && r4 != 'N')
{
  printf("invalid input!!!!!!!!!!!!!!!(Try Again!!!)\n");
  return;
}
else
{
   printf("Does your booking land in Nov,Dec or Jan?\n[y/n] (Winter peak fee plus ski fee +80)\n");
   printf("Winter ski bundle booking: ");
   scanf("  %c",&r5);
   de();
   printf("\n");
   if (r5 != 'y' && r5 != 'n' && r5 != 'Y' && r5 != 'N')
{
    printf("invalid input!!!!!!!!!!!!!!(Try Again!)\n");
    return;
}
}
  if (r4 == 'y' && r5 == 'y' || r4 == 'Y' && r5 == 'Y')
{
if(r6 <= 40)
{
printf("\n");
printf("                                 Invalid input!!!!!!!!!!!!!!!!!");
return;
}
}
printf("Do you need transport from the airport? \n(+$9) [y/n]: \n");
printf("Transport:");
scanf(" %c",&r7);
de();
if ( r7 != 'y' && r7 != 'n' && r7 != 'Y' && r7 != 'N')
{
printf("invalid input!!!!!!!!!!!!(Try Again!!!)\n");
return;
}

if ( r4 == 'y' &&  r5 == 'y' &&  r7 == 'y' || r4 == 'Y' && r5 == 'Y' && r7 == 'Y')
{
  price = r6 * ((15*r1) + (12*r2) + (90*r3)) + (30) + (80) + (9);
}
else if ( r4 == 'y' &&  r5 == 'y' &&  r7 == 'n' || r4 == 'Y' && r5 == 'Y' && r7 == 'N')
{
  price = r6 * ((15*r1) + (12*r2) + (90*r3)) + (30) + (80) ;
}
else if ( r4 == 'y' &&  r5 == 'n' &&  r7 == 'y' || r4 == 'Y' && r5 == 'N' && r7 == 'Y')
{
  price = r6 * ((15*r1) + (12*r2) + (90*r3)) + (30) + (9) ;
}
else if ( r4 == 'y' &&  r5 == 'N' &&  r7 == 'N' || r4 == 'Y' && r5 == 'N' && r7 == 'N')
{
  price = r6 * ((15*r1) + (12*r2) + (90*r3)) + (30) ;
}
else if ( r4 == 'n' &&  r5 == 'y' &&  r7 == 'y' || r4 == 'N' && r5 == 'Y' && r7 == 'Y')
{
  price = r6 * ((15*r1) + (12*r2) + (90*r3)) + (80) + (9);
}
else if ( r4 == 'n' &&  r5 == 'y' &&  r7 == 'n' || r4 == 'N' && r5 == 'Y' && r7 == 'N')
{
  price = r6 * ((15*r1) + (12*r2) + (90*r3))  + (80) ;
}
else if ( r4 == 'n' &&  r5 == 'n' &&  r7 == 'y' || r4 == 'N' && r5 == 'N' && r7 == 'Y')
{
  price = r6 * ((15*r1) + (12*r2) + (90*r3))  + (9);
}
else if ( r4 == 'n' &&  r5 == 'n' &&  r7 == 'n' || r4 == 'N' && r5 == 'N' && r7 == 'N')
{
  price = r6 * ((15*r1) + (12*r2) + (90*r3)) ;
}
int room_num = rand() % 100000;
while(price>0)
{
if (r7 == 'y' || r7 == 'Y')
{
printf("Please enter the time of arrival (24hr)\n");
printf("Time: ");
scanf(" %f",&r8);
de();
printf("Your total is $%.2f\n",price);
printf("Your booking number:%5d\n",room_num);
de();
printf("\n");
printf("Your driver would be picking you up at the airport at %.2fhr!\n",r8);
printf("\n");
printf("Ride detials will be sent to you one week before your stay!\n");
de();
message();
  return;
}
else
{
   printf("\n");
   de();
   printf("Your total is $%.2f\n",price);
   printf("Your booking number:%5d\n",room_num);
   de();
}
message();
return;
}
}
void message(void)
{
  printf("\n");
  printf("\n");
  printf("\n");
  printf("\n");
  printf("Dear valued guest:\n");
  printf("                   Thankyou for choosing Lake Resort and Hotel,\n");
  printf("                   we look foward to your stay with us!\n");
  printf("\n");
  printf("~Lake Resort and Hotel.\n");
    }
void de(void)
{
  printf("======================================================================\n");
}
  
