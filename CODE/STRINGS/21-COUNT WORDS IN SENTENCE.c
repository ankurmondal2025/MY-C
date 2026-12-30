#include <stdio.h>
#include <ctype.h>

int main()
{
  char str[200];
  int words = 0, inWord = 0;

  fgets(str, sizeof(str), stdin);

  for (int i = 0; str[i] != '\0'; i++)
  {
    if (!isspace((unsigned char)str[i]))
    {
      if (!inWord)
      {
        words++;
        inWord = 1;
      }
    }
    else
    {
      inWord = 0;
    }
  }

  printf("Total Words = %d", words);

  return 0;
}
