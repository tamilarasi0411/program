#include<stdio.h>
#include"csc.h"
int string_length(string word)
   {
    int n=0;
    while(word[n]!='\0')
    {
        n++;
    }
    return n;
   }
int main(void)
{
    string name="csc";
    int length=string_length(name);
    printf("length: %i\n",length);
}
