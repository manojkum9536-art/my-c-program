#include<stdio.h>

struct book{
    char name[10];
    char author[25];
    int callNo;
};
void display(struct book *b){
    printf("%s\n %s\n %d",b->name,b->author,b->callNo);
}
int main(){
    struct book b1 = {"Let us c", "YPK",101};
    {
        display(&b1);
    };
    
}
