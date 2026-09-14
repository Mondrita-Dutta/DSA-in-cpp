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
// With a function to toggle the case of a string, we can convert all lowercase letters to uppercase and all uppercase letters to lowercase. The function `togglecase` iterates through each character of the string and checks if it is a lowercase letter (between 'a' and 'z') or an uppercase letter (between 'A' and 'Z'). If it is a lowercase letter, it converts it to uppercase by subtracting the difference between 'a' and 'A'. If it is an uppercase letter, it converts it to lowercase by adding the same difference. This way, we can effectively toggle the case of each character in the string.
void togglecase(char str[]){
    for(int i=0;i<strlen(str);i++){
        if(str[i]>='a' && str[i]<='z'){
        // if(str[i]>=97 && str[i]<=97+26-1){
            // str[i]=str[i]-32;
            str[i]=str[i]-('a'-'A');
            
        }
        // if(str[i]>='A' && str[i]<='Z'){
        else if(str[i]>=65 && str[i]<=65+26-1){
            str[i]=str[i]+32;
        }

    }
}