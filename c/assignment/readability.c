#include<stdio.h>
#include"csc.h"
#include<string.h>
#include<ctype.h>
int main(void){

    string s=getString("text:");
    int letter=0,word=0,sentence=0;
    float L=0,S=0;
    for(int i=0;i<strlen(s);i++)
    {
        
        if(isalpha(s[i]))
        {
            letter++;
        }
      else  if(isspace(s[i]))
        {
         word++;
        }
      else if(s[i]=='!'||s[i]=='.'||s[i]=='?')
        {
            sentence++;
        }
    }
    L=((float)letter/word)*100;
    S=((float)sentence/word)*100;
    float index= (0.0588*L)-(0.296*S)-15.8;
    if(index<1)
    {
        printf("Below grade 1\n");
    }
    else if(index>=1 && index <=16)
    {
        printf("Grade %.f\n",index);
    }
    else if(index<16)
    {
        printf("Grade 16+\n");
    }
    return 0;
    
}
