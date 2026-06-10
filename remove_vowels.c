#include <stdio.h>
int main()
{
  char str[100];
  int i, j=0;
  printf("enter a string :");
  scanf("%s", str);
  for(i = 0; str[i] != '\0'; i++)
  {
    if(str[i] ! = 'a' &&
       str[i] ! = 'e' &&
       str[i] ! = 'i' &&
       str[i] ! = 'o' &&
       str[i] ! = 'u')
     {
      str [j] =str [i];
      j++;
     }
  }
    str[j]='\0';
    printf("modified String: %s\n",str);
    return 0;
}

