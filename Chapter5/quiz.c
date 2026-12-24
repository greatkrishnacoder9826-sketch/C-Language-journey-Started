#include <stdio.h>

void good_morning();
void good_afternoon();
void good_evening();



void good_morning(){
    printf("good Morning\n");
}
void good_afternoon(){
    printf("good affternoon\n");
}
void good_evening(){
    printf("good evening");
}


int main(){
    good_morning();
    good_afternoon();
    good_evening();
    return 0;
}