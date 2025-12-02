#include <stdio.h>
#include <string.h>
int main()
{
   char name[7];
   fgets(name,sizeof(name),stdin);
   puts(name);
   int len = strlen(name);
   for (int i= len-1 ; i>=0 ; i--){
       printf("%c ",name[i]);
   }

    return 0;
}