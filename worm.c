#include <stdio.h>
#include <string.h>

void give_answ(char* str){
    if(((strlen(str)/2)-1)%2==0){
        printf("worm: не приведи господь\n");
    }
    else{
        printf("worm: дай бог\n");
    }

}
void init(char* input, int size){
    for(int i = 0; i < size; i++){
        input[i] = '\0';
    }

}
int main(){
    char input[64];
    init(input, 64);
    printf("you are talking to wise old rolling man. ask him anything.\n");
    while(strcmp(input, "выход\n") != 0){
        fgets(input, 64, stdin);
        give_answ(input);
    }

}