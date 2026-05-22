
#include<stdio.h>
int main()
{
    char str[10];
    printf("Enter the string:");
    scanf("%s",&str);
    printf("hi %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char ch[10];
    printf("Enter the string:");
    gets(ch);
    printf("Hi %s",ch);
    return 0;
}

#include<stdio.h>
#include<string.h>
int main()
{
    char str[10];
    printf("Enter the first string:");
    fgets(str1,sizeof(str),stdin);
    str[strcspn(str, "\n")] = 0;
    printf("HI %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[10];
    int len;
    printf("Enter the string:");
    gets(str);
    len = strlen(str);
    printf("The length of string = %d",len);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i,count=0;
    printf("Enter the string:");
    gets(str);
    for(i=0;str[i]!='\0';i++){
        count++;
    }
    printf("The length of string = %d",count);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i=0,count=0;
    printf("Enter the string:");
    gets(str);
    while(str[i]!='\0'){
        count++;
        i++;
    }
    printf("The length of string = %d",count);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str1[10],str2[10];
    printf("Enter the first string:");
    gets(str1);
    printf("Enter the second string:");
    gets(str2);
    strcat(str1,str2);
    printf("The concatenated string = %s",str1);
    return 0;
}
#include <stdio.h>
#include <string.h>

int main() {
    char name1[20], name2[20], result[40]; // result should be larger
    int i, j;

    printf("Enter the first string: ");
    fgets(name1, sizeof(name1), stdin);
    name1[strcspn(name1, "\n")] = '\0'; 
    printf("Enter the second string: ");
    fgets(name2, sizeof(name2), stdin);
    name2[strcspn(name2, "\n")] = '\0';  
    for (i = 0; name1[i] != '\0'; i++) {
        result[i] = name1[i];
    }
    for (j = 0; name2[j] != '\0'; j++) {
        result[i + j] = name2[j];
    }
    result[i + j] = '\0';
    printf("The combined string = %s\n", result);
    return 0;
}
#include <stdio.h>
#include <string.h>

int main() {
    char name1[20], name2[20], result[40];
    int i = 0, j = 0;
    printf("Enter the first string: ");
    fgets(name1, sizeof(name1), stdin);
    name1[strcspn(name1, "\n")] = '\0';
    printf("Enter the second string: ");
    fgets(name2, sizeof(name2), stdin);
    name2[strcspn(name2, "\n")] = '\0';
    while (name1[i] != '\0') {
        result[i] = name1[i];
        i++;
    }
    while (name2[j] != '\0') {
        result[i + j] = name2[j];
        j++;
    }
    result[i + j] = '\0';
    printf("The combined string = %s\n", result);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[10];
    printf("Enter the string:");
    gets(str);
    strrev(str);
    printf("The reversed string = %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[10],temp;
    int i,j;
    printf("Enter the string:");
    gets(str);
    j = strlen(str) - 1;
    for(i=0;i<j;i++,j--){
         temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    printf("The reversed string = %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[10],tem;
    int i,j;
    printf("Enter the string:");
    gets(str);
    i=0;
    j=strlen(str)-1;
    while(i<j){
        tem = str[i];
        str[i] = str[j];
        str[j] = tem;
        i++;
        j--;
    }
    printf("The reversed string = %s",str);
    return 0;
}
#include <stdio.h>
#include <string.h>
int main() {
    char str[10];
    int i, j, c = 0;
    printf("Enter the string:");
    gets(str);
    i = 0;
    j = strlen(str) - 1;
    for (i = 0; i < j; i++, j--) {
        if (str[i] != str[j]) {
            c = 1;    
            break;
        }
    }
    if (c == 0) {
        printf("The string is palindrome");
    } else {
        printf("The string is not a palindrome");
    }
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[10];
    printf("Enter the string:");
    gets(str);
    strlwr(str);
    printf("The string in lower case = %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[10];
    int i;
    printf("Enter the string:");
    gets(str);
    for(i=0;str[i]!='\0';i++){
        if(str[i]>='A' && str[i]<='Z'){
            str[i] = str[i] + 32;
        }
    }
    printf("The string in lower case = %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[10];
    int i;
    printf("Enter the string:");
    gets(str);
    i=0;
    while(str[i]!='\0'){
        if(str[i]>='A' && str[i]<='Z'){
            str[i] = str[i] + 32;
        }
        i++;
    }
    printf("The string in lower case = %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[10];
    printf("Enter the string:");
    gets(str);
    strupr(str);
    printf("The string in upper case = %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[10];
    int i;
    printf("Enter the string:");
    gets(str);
    for(i=0;str[i]!='\0';i++){
        if(str[i]>='a' && str[i]<='z'){
            str[i] = str[i] - 32;
        }
    }
    printf("The string in upper case = %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i=0;
    printf("Enter the string:");
    gets(str);
    while(str[i] !='\0'){
        if(str[i]>='a' && str[i]<='z'){
            str[i] = str[i] - 32;
        }
        i++;
    }
    printf("The string in upper case = %s",str);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i,upper=0,lower=0;
    printf("Enter the string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = 0;
    for(i=0;str[i] !='\0';i++){
        if(str[i] >= 'A' && str[i] <= 'Z'){
            upper++;
        }
    else if(str[i] >= 'a' && str[i] <= 'z'){
            lower++;
        }
    }
    printf("The number of uppercase letters = %d\n",upper);
    printf("The number of lowercase letters = %d",lower);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i,count=0;
    printf("Enter the string:");
    gets(str);
    for(i=0;str[i] !='\0';i++){
        if((str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0'))
        {
            count++;
        }
    }
    printf("The number of words in the string = %d",count + 1);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i=0,count=0;
    printf("Enter the string:");
    gets(str);
    while(str[i] !='\0'){
        if(str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0')
        {
            count++;
        }
        i++;
    }
    printf("The number of words in the string = %d",count + 1);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100],ch;
    int i,count=0;
    printf("Enter the string:");
    gets(str);
    printf("Enter the character to be counted:");
    scanf("%c",&ch);
    for(i=0;str[i] !='\0';i++){
        if(str[i] == ch){
            count++;
        }
    }
    printf("The character %c occurs %d times in the string",ch,count);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100],ch;
    int i=0,count=0;
    printf("Enter the string:");
    gets(str);
    printf("Enter the character to be counted:");
    scanf("%c",&ch);
    while(str[i] !='\0'){
        if(str[i] == ch){
            count++;
        }
        i++;
    }
    printf("The character %c occurs %d times in the string",ch,count);
    return 0;
}
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100],ch;
    int i,count=0;
    printf("Enter the string:");
    gets(str);
    printf("Enter the character to be searched:");
    scanf("%c",&ch);
    for(i=0;str[i] !='\0';i++){
        if(str[i] == ch){
            printf("The character %c is found at position %d",ch,i+1);
            break;
        }
    }
    if(str[i] == '\0'){
        printf("The character %c is not found in the string",ch);
    }
    return 0;
}
// vowels count and consonants count
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i,vowel=0,consonant=0;
    printf("Enter the string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = 0;
    for(i=0;str[i] !='\0';i++){
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
           str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
           {
                vowel++;
              }
    }
    else if((str[i]>='a' && str[i]<='z') || (str[i]>='A' && str[i]<='Z')){
            consonant++;
        }
        else{
            printf("The character is not an alphabet");
        }
    
    printf("The number of vowels in the string = %d\n",vowel);
    printf("The number of consonants in the string = %d",consonant);
    return 0;
}
#include<stdio.h>
int main()
{
    char str[100];
    int i=0,vowel=0,consonant=0;
    printf("Enter the string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0';
    while(str[i] !='\0'){
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
           str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
           {
                vowel++;
              }
    else if((str[i]>='a' && str[i]<='z') || (str[i]>='A' && str[i]<='Z')){
            consonant++;
        }
        else{
            printf("The character is not an alphabet");
        }
        i++;
    }
    printf("The number of vowels in the string = %d\n",vowel);
    printf("The number of consonants in the string = %d",consonant);
    return 0;
}
// palindrome string
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i,j,c=0;
    printf("Enter the string:");
    gets(str);
    for(i=0;str[i]!='\0';i++)
    {
        j=strlen(str)-1-i;
        if(str[i] != str[j])
        {
            c=1;
            break;
        }
    }
    if(c==0)
    {
        printf("The string is palindrome");
    }
    else
    {
        printf("The string is not a palindrome");
    }
    return 0;
}

// Write a C program to input a string and print it character by
//character using a loop.
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i;
    printf("Enter the string:");
    gets(str);
    for(i=0;str[i]!='\0';i++){
        printf("Character %d: %c\n",i+1,str[i]);
    }
    return 0;
}
// Write a C program to find the ASCII value of each character in a
//string.
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i;
    printf("Enter the string:");
    gets(str);
    for(i=0;str[i]!='\0';i++){
        printf("Character %c: ASCII value = %d\n",str[i],str[i]);
    }
    return 0;
}
//19. Write a C program to count special characters in a string.
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i,special=0;
    printf("Enter the string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = 0;
    for(i=0;str[i] !='\0';i++){
        if(!((str[i]>='a' && str[i]<='z') || (str[i]>='A' && str[i]<='Z') || (str[i]>='0' && str[i]<='9') || str[i]==' ')){
            special++;
        }
    }
    printf("The number of special characters in the string = %d",special);
    return 0;
}
//20. Write a C program to find the first and last character of a string.
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int len;
    printf("Enter the string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = 0;
    len = strlen(str);
    if(len > 0){
        printf("The first character = %c\n",str[0]);
        printf("The last character = %c",str[len - 1]);
    }
    else{
        printf("The string is empty");
    }
    return 0;
}

//21. Write a C program to display only vowels from the string.
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i;
    printf("Enter the string:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = 0;
    printf("The vowels in the string are: ");
    for(i=0;str[i] !='\0';i++){
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
           str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
           {
                printf("%c ",str[i]);
           }
    }
    return 0;
}