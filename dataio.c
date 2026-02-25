#include <stdio.h>

void userinput(char *str, int maxLen);
void printstr(char *str, int maxLen);

void writefile(char *input, int maxLen, char *filename);

int main() {
    char input[]="testinput";
    char filename[]="testfile.txt";
    writefile(input, sizeof(input), filename);
    return 0;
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

//将用户输入的字符串写入文件 并在控制台输出 传入字符串 指定最大长度 以及文件名
void writefile(char *input, int maxLen, char *filename){
    FILE *store = fopen(filename,"w");
    if(store != NULL){
        fputs(input,store);
        printstr(input,maxLen);
    }
    fclose(store);
}