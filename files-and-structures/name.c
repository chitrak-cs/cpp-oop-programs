#include<stdio.h>
#include<stdlib.h>

int main(){
    char **p;
    p = (char**)malloc(10*sizeof(char*)); // space for 10 names
    for(int i=0;i<10;i++){
        p[i] = (char*)malloc(15*sizeof(char)); // 15 char for each name
    }
}