#include "strings.h"

int main()
{
	char* str1 = "vhaaokkl!!@l";
	char* str2 = "llo";
	
	char* str3 = "hello!!";
	char* dst3 = NULL;
	
	size_t n1 = 0;
	
	char* str4 = "hello";
	char* dst4 = NULL;
	size_t n2 = 14;
	
	int c = '\0';
	
	char* dst5 = NULL;
	
	char str5[] = {'h','i',' ','y','o','u','\0','\0','\0','\0','\0','\0','\0','\0','\0','\0','\0','\0'};
	
	char str6[] = {'h','i',' ','y','o','u','!',',',' ','\0','\0','\0','\0','\0','\0','\0','\0','\0'};
	int n3 = 2;
	
	/*StrLen*/
	printf("StrLen:\n");
	printf("%d\n\n", StrLen(str1));
	
	/*StrCmp*/
	printf("StrCmp:\n");
	printf("%d\n\n", StrCmp(str1, str2));
	
	/*StrNCmp*/
	printf("StrNCmp:\n");
	printf("%d\n\n", StrNCmp(str1, str2, n1));
	
	/*StrCaseCmp*/
	printf("StrCaseCmp:\n");
	printf("%d\n\n", StrCaseCmp(str1, str2));
	
	/*StrCpy*/
	printf("StrCpy:\n");
	dst3 = (char*) malloc(sizeof(char)*8);
	dst3 = StrCpy(dst3, str3);
	
	printf("%s\n\n", dst3);
	free(dst3);
	
	/*StrNCpy*/
	printf("StrNCpy:\n");
	dst4 = (char*) malloc(sizeof(char)*14);
	dst4 = StrNCpy(dst4, str4, n2);
	
	printf("cheack: %d\n", dst4[13] == '\0');
	printf("%s\n\n", dst4);
	free(dst4);
	
	/*StrChr*/
	printf("StrChr:\n");
	printf("%s\n\n", StrChr(str1, c));
	
	/*StrDup*/
	printf("StrDup:\n");
	dst5 = StrDup(str4);
	printf("%s\n\n", dst5);
	free(dst5);
	
	/*StrCat*/
	printf("StrCat:\n");
	printf("%s\n\n", StrCat(str5, str4));
	
	/*StrNCat*/
	printf("StrNCat:\n");
	printf("%s\n\n", StrNCat(str6, str4, n3));
	
	/*StrStr*/
	printf("StrStr:\n");
	printf("%s\n\n", StrStr(str3, str2));
	
	/*StrSpn*/
	printf("StrSpn:\n");
	printf("%ld\n\n", StrSpn(str3, str1));
	
	
	
	return (0);
}






























