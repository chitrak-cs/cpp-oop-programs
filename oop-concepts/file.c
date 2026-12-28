#include<stdio.h>

int main(){
    FILE* fp = fopen("data.txt","rb");
    if(fp == NULL){
        printf("Error");
        return 0;
    }

    int x;
    fread(&x,sizeof(int),1,fp);
    fclose(fp);
    printf("%d\n",x);
    return 0;
}