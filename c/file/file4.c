#include <stdio.h>
#include "csc.h"
#include <string.h>
int main(void)
{
// Open csv file
FILE *file = fopen("phonebook.csv", "a");
if (!file)
{
return 1;
}
string name = getString("Name : ");
string number = getString("Number : ");
// Print to file
fprintf(file, "%s, %s\n", name, number);
// close the file
fclose(file);
}
