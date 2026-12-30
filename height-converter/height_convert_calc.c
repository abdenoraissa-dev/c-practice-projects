#include<stdio.h>
int main (){
 int choice;
 float cm;
 float foot;

 printf("hight conversion calculator\n");
 printf("0. foot to cm\n");
 printf("1. cm to foot\n");

 printf("what would u like 1 or 0 : ");
 scanf("%d" , &choice);

 if(choice == 1 ){
 printf("enter the hight in cm : ");
 scanf("%f" , &cm);
 foot = cm / 30.48 ;
 printf("the hight is %.2f" , foot);
 }

  else if(choice == 0 ){
 printf("enter the hight in foot : ");
 scanf("%f" , &foot);
 cm = foot * 30.48 ;
 printf("the hight is %.2fcm" , cm);
 }

 else{
    printf("error");
 }
    return 0;
}
