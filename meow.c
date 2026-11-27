#include <stdio.h>
#include <time.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

char *meows[] = {
    "Meow","Mewo",
    "Nya","Miau",
    "Mrow","*purrs*",
    "Mrew","Wawa"
};

char *faces[] = {
    ":3","^^","uwu",":D","^w^"
};

char *sad_meow = "mewo :<";
char *moo = "im not a cow, im a wittle kitty :3 uwu";

int main(int argc,char **argv){
    srand(time(NULL));

    for(int i = 1; i < argc; i++){
        for(int j = 0; argv[i][j] != '\0'; j++){ 
            argv[i][j] = (char)tolower((unsigned char)argv[i][j]);
        }
        if(strcmp(argv[i],"woof") == 0 || strcmp(argv[i],"bark") == 0){
            printf("%s\n",sad_meow);
            return 1;
        }
        if(strcmp(argv[i],"moo") == 0){
            printf("%s\n",moo);
            return 0;
        }
    }
    printf("Meow~ ");
    int meowtable[argc];

    for(int i = 1; i < argc; i++){
        if(
            strcmp(argv[i],"meow") == 0 ||
            strcmp(argv[i],"mewo") == 0 ||
            strcmp(argv[i],"nya") == 0 ||
            strcmp(argv[i],":3") == 0 ||
            strcmp(argv[i],"miau") == 0 ||
            strcmp(argv[i],"uwu") == 0
        ){
            meowtable[i] = 1;
        }
    }

    for(int i = 1; i < argc; i++){
        if(meowtable[i]){
            printf("%s%s ",meows[rand()%8],((rand()%10)<=3)?"~":"" );
        }
    }
    int facecount = ((argc>=4)?4:argc);
    printf(":3 ");
    for(int i = 1; i < facecount; i++){
        if(meowtable[i]){
            printf("%s ",faces[rand()%5]);
        }
    }
    printf("\n");
    return 0;
}
