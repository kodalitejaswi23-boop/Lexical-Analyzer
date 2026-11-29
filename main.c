#include "lexer.h"

int sc_count ,error ,valid ;

int main(int arg,char *argv[]) {
   char fname[150];
    if(arg >1){
        strcpy(fname,argv[1]);
    }else{
        strcpy(fname,"test.c");

    }
    FILE *fp;
    //gcc all_seprate.c binary.c  find.c  hexa_digit.c is_identifier.c is_num.c keyword.c lexer.h main.c  operator.c special_character.c
    fp = fopen(fname,"r");
    if(fp == NULL){
        perror("ERROR:");
        return -1;
    }
    char token[150];

    printf("\n");
    for(int i = 0; i < 25; i++)
        printf("=");
    printf("Lexical Analyzer");
     for(int i = 0;i < 25; i++)
        printf("=");

        printf("\n\n");
    while(fscanf(fp," %149[^\n]",token) == 1){
        is_allseprate(token);
        // fseek(fp,1,SEEK_CUR);

    }
    if( error  != 0){
        printf("\ninvalid on integer constant or missing any terminating characters \n");
    }
    if(sc_count != 0){
        printf("\nerror: expected declaration or statement at end of input\n\n");
    }
     for(int i = 0;i < 66; i++)
        printf("=");

    return 0;
}


