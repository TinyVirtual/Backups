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

int main(int argc,char **argv){
    srand(time(NULL));


    if(
        argc >= 2 &&
        (
        strcmp(argv[1],"-h") == 0 || 
        strcmp(argv[1],"--help") == 0 || 
        strcmp(argv[1],"help") == 0
        )
    ){
        printf("\033[1;33m★ \033[1;36mbash meow v0.1.0 by TinyVirtual :3 \033[1;33m★\n\n\033[0m thewe is nothing much to say, i\'m a little kitten and i can meow when you meow :3\n the more meows, more i meows please don\'t bark, it\'s supr scawy :<\n\n also i don\'t have super cow powers, cuz im a kitty uwu\n");
        return 0;
    }

    for(int i = 1; i < argc; i++){
        for(int j = 0; argv[i][j] != '\0'; j++){ 
            argv[i][j] = (char)tolower((unsigned char)argv[i][j]);
        }
        if(strcmp(argv[i],"woof") == 0 || strcmp(argv[i],"bark") == 0){
            printf("mewo :<\n");
            return 1;
        }
        if(
            (strcmp(argv[i],"grow") == 0 && strcmp(argv[i+1],"up") == 0) ||
            strcmp(argv[i],"grow up") == 0
        ){
            printf("NEVER!!! meow meow :3\n");
            return 0;
        }
        if(strcmp(argv[i],"moo") == 0){
            printf("im not a cow, im a wittle kitty :3 uwu\n");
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
            //printf("%d true\n",i);
        }
    }

    for(int i = 1; i < argc; i++){
        if(meowtable[i] == 1){
            printf("%s%s ",meows[rand()%8],((rand()%10)<=3)?"~":"" );
        }
    }
    int facecount = ((argc>=4)?4:argc);
    printf(":3 ");
    for(int i = 1; i < facecount; i++){
        if(meowtable[i] == 1){
            printf("%s ",faces[rand()%5]);
        }
    }
    printf("\n");
    return 0;
}
