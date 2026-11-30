#include <stdio.h>
#include <string.h>

int count(char c,char kata[]);
int main()
{
    char c,kata[225];
    printf("Masukan kalimat : ");
    fgets(kata, sizeof kata, stdin);
    printf("Masukan huruf yang dihitung : ");
    scanf(" %c",&c);

    printf("Jumlah huruf %c adalah %d",c,count(c,kata));

    return 0;
}
int count(char c,char kata[]){
    int count=0;
    for (int i = 0; i < strlen(kata); i++)
    {
        if(kata[i]==c){
            count++;
        }
    }
    return count;
}