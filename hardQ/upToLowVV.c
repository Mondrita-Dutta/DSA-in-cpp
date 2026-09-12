#include<stdio.h>
#include<string.h>
// #include<ctype.h>
// void togglecase(char str[]){
//     for(int i=0;i<strlen(str);i++){
//         if(islower(str[i])) str[i]=toupper(str[i]);
    
//     else if(isupper(str[i])) str[i]=tolower(str[i]);
//     }
// }
void togglecase(char str[]);
int main(){
    
    char str[100];
    printf("write a string :");
    gets(str);
    printf("after converting the string :");
    togglecase(str);
    printf("%s",str);
    
    return 0;
}
void togglecase(char str[]){
    for(int i=0;i<strlen(str);i++){
        // if(str[i]>='a' && str[i]<='z'){
        if(str[i]>=97 && str[i]<=97+26-1){
            str[i]=str[i]-32;
        }
        // if(str[i]>='A' && str[i]<='Z'){
        else if(str[i]>=65 && str[i]<=65+26-1){
            str[i]=str[i]+32;
        }

    }
}