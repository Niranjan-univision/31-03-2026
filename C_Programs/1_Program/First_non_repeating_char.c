#include <stdio.h>
#include <string.h>

/* Function Prototype */
char fst_non_repeat_character(char *Str);

int main()
{
	char str1[] = "aabbccdee";

	char c = fst_non_repeat_character(str1);

	printf("First non repeating character  = %c\n", c);

	return 0;
}


/* Function Declartion */
char fst_non_repeat_character(char *Str)
{
	int count[256]= {0};

	char *temp  = Str;

	while(*Str)
	{
		count[*Str]++;
		Str++;
	}

	while(*temp)
	{
		if(count[*temp] == 1)
			return *temp;
		temp++;
	}


}

