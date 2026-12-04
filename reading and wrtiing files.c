
#include<stdio.h>
int main()
{
    FILE *fp;
    char ch;

    fp=fopen("data.txt","w");
    printf("enter text :\n");
    while((ch=getchar())!='\n')
        fputc(ch,fp);
    fclose(fp);

    fp=fopen("data.txt","r");
    while((ch=fgetc(fp))!=EOF)
        printf("%c",ch);
    fclose(fp);
}
