#include<stdio.h>
#include<stdbool.h>
int main(){
    typedef struct date{
        int day;
        int months;
        int year;
    }date;
    date a,b;
    a.day=1;
    a.months=8;
    a.year=2007;

    b.day=24;
    b.months=12;
    b.year=2026;

    bool flag = true;
    if(a.day!=b.day) flag = false;
    if(a.months!=b.months) flag = false;
    if(a.year!=b.year) flag = false;



if(flag==true) printf("the dates are same");
else printf("the dates are differen"); 
     
   
    
    return 0;
}