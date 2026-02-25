#include <stdio.h>

void userinput(char *str, int maxLen);
void printstr(char *str, int maxLen);

void readfile();

int main() {
    char input[1000]={0};
    FILE *store = fopen("inputstore","w");
    userinput(input,sizeof(input));
    if(store != NULL){
        fputs(input,store);
    }
    fclose(store);
}

//获取用户从键盘的输入
void userinput(char *str, int maxLen){
    //int maxLen = sizeof(str);
    int i = 0;
    char in;
    printf("testinput:");

    while (i < maxLen -1){
        in = getchar();
        if (in == '\n')
        {
            break;
        }
        str[i] = in;
        i++;
    }
}

void printstr(char *str,int maxLen){
    int i = 0;
    while(str[i]!='\0' && i<maxLen-1){
        printf("%c",str[i]);
        i++;
    }
}