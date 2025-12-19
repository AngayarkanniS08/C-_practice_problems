#include<cs50.h>
#include<stdio.h>
#include<ctype.h>
#include<stdlib.h>
#include<string.h>

//function prototype 
int  only_digits(const char *s) ; 
char *ciphertext(char *usr_text , int shift_amount );

int main(int argc , char *argv[]){
    if (argc != 2 ){
        fprintf(stderr , "Usage : %s <Key>\n",argv[0]);
        fprintf(stderr , "Error : Incorret number of the argv \n");
        return 1 ; 
    }else {
        int shift_digit = only_digits(argv[1]);
        // printf("shift dight %d \n",shift_digit);

        // prompt the usr to enter the plain text !!
        string plain_text = get_string("plaintext:  ");
        string cipher_text = ciphertext(plain_text, shift_digit);
        printf("ciphertext: %s\n",cipher_text);

    }
    return 0 ;
}
/*
This function is to check the string is digit  or not 
    if condition satisfy , Return True  
*/
int only_digits(const char *s){
    // to check the string is digit or not ?
    for (int i=0 , len = strlen(s); i< len ; i++){
        if(!isdigit(s[i])){
            fprintf(stderr , "Error: Key must contain only digits.\n");
            return 1; 
        }
    }
    return atoi(s) ; 
}
/*
This function is to  convert the  normal text to the chiper text , acoding to the shift amount 
    Return the cipher text!
*/
char *ciphertext(char *usr_text, int shift ){   
    // alocate the memory for the cipher text
    int len = strlen(usr_text);
    char *cipher_message = malloc(sizeof(char)* (len + 1));  
    if (cipher_message == NULL){
        fprintf(stderr, "Memory alocation is failed !");
        exit(1);
    }

    for (int i=0 ; i<len ; i++){
        //check the letter is alpha or not 
        if (isalpha(usr_text[i])){
            char shifted_letter;
            //check  lower or upper 
            if (islower(usr_text[i])){
                // printf("lower %c\n",usr_text[i]);
                shifted_letter = (usr_text[i] - 'a' + shift) % 26 + 'a';
                cipher_message[i] = shifted_letter; 
            }else{
                // printf("upper %c\n",usr_text[i]);
                shifted_letter = (usr_text[i] - 'A' + shift) % 26 + 'A';
                cipher_message[i] = shifted_letter; 
            }
        }else{
            // printf("non-letter  %c\n",usr_text[i]);
            cipher_message[i] = usr_text[i] ; 
        }

    }
    return cipher_message;
}
