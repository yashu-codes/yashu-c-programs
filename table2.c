#include<stdio.h>
#include<conio.h>
 int main() {

 int i, n, range;

printf("Enter a Table Number : ");

scanf("%d", &n);

printf("Enter a Range of Table : "); scanf("%d", &range);

for(i = 1; i <= range; i++)

{
 printf("%d * %d =%d\n", n, i, n*i);

}

getch();

}
