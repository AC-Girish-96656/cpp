#include<stdio.h>

struct Date
{
    int month;
    int day;
    int year;
};

 void initDate(struct Date *ptrDate)
 {
    ptrDate->month=1;
    ptrDate->day=1;
    ptrDate->year=2000;
    printf("Date initiated\n");

 }
 void printdateOnConsole(struct Date *ptrDate)
 {
    printf("Date: %d / %d / %d\n",ptrDate->day, ptrDate->month, ptrDate->year);

 }

 void acceptDateFromConsole(struct Date *ptrDate)
 {
    printf("Date : \n");
    printf("Day: ");
    scanf("%d", &ptrDate->day);
    printf("Month : ");
    scanf("%d", &ptrDate->month);
    printf("Year : ");
    scanf("%d", &ptrDate->year);

 }
 int menuList()
 {
    int choice;
    printf("0. EXIT\n");
    printf("1. Initiatete Date\n");
    printf("2. Accept Date\n");
    printf("3. Print date\n");
    scanf("%d",&choice);
    return choice;
 }

int main()
{
    struct Date dt;
    int choice;
    while((choice=menuList())!=0)
    {
       switch (choice)
       {
       case 1:
            initDate(&dt);
            break;
        case 2:
            acceptDateFromConsole(&dt);
            break;
        case 3:
            printdateOnConsole(&dt);
            break;
       default:
        break;
       }
    }
   
    return 0;
}

