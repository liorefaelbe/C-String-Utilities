/*
	Author: Lior Refael Berkovits
	Reviewed by: Shoval Zohar
	Version: 3
	Date: 5/11/24
*/

#include "strings.h"

/*StrLen*/
int StrLen(const char* str1)
{
	const char* str2 = str1;
	
	assert(str1);
	
	while('\0' != *str2)
	{
		++str2;
	}
	
	return (str2 - str1);
}
/*StrCmp*/
int StrCmp(const char* str1, const char* str2)
{
	assert(str1);
	assert(str2);
	
	while(*str1 == *str2 && '\0' != *str1)
	{
		++str1;
		++str2;
	}
	
	return (*str1 - *str2);
}
/*StrNCmp*/
int StrNCmp(const char* str1, const char* str2, size_t n)
{
	assert(str1);
	assert(str2);
	
	while(*str1 == *str2 && '\0' != *str1 && 1 < n)
	{
		++str1;
		++str2;
		--n;
	}
	
	return (*str1 - *str2);
}
/*StrCaseCmp*/
int StrCaseCmp(const char* str1, const char* str2)
{
	assert(str1);
	assert(str2);
	
	while(toupper(*str1) == toupper(*str2) && '\0' != *str1)
	{
		++str1;
		++str2;
	}
	
	return (*str1 - *str2);
}
/*StrCpy*/
char* StrCpy(char* dst, const char* src)
{
	char* pd = dst;
	
	assert(src);
	assert(dst);
	
	while('\0' != *src)
	{
		*dst = *src;
		++dst;
		++src;
	}
	
	*dst = '\0';
	
	return (pd);
}
/*StrNCpy*/
char* StrNCpy(char* dst, const char* src, size_t n)
{
	char* pd = dst;
	
	assert(src);
	assert(dst);
	
	while(0 < n && '\0' != *src)
	{
		*dst = *src;
		++dst;
		++src;
		--n;
	}
	*dst = '\0';
	
	while(0 < n)
	{
		*dst = '\0';
		++dst;
		--n;
	}
	
	return (pd);
}
/*StrChr*/
char* StrChr(const char* str, int c)
{
	assert(str);
	
	if('\0' == c)
		return (char*)(str + StrLen(str));
	
	while('\0' != *str && c != *str)
	{
		++str;
	}
	
	if(c == *str)
		return (char*)(str);
		
	return (NULL);
}
/*StrDup*/
char* StrDup(const char* src)
{
	char* dst = NULL;
	
	assert(src);
	
	dst = (char*) malloc(sizeof(char)*(StrLen(src) + 1));
	
	if(NULL == dst)
	{
		return (NULL);
	}
		
	return (StrCpy(dst, src));
}
/*StrCat*/
char* StrCat(char* dst, const char* src)
{
	char* pd = dst;
	
	assert(src);
	assert(dst);
	
	while('\0' != *dst)
	{
		++dst;
	}
	
	StrCpy(dst, src);
	
	return (pd);
}
/*StrNCat*/
char* StrNCat(char* dst, const char* src, size_t n)
{
	char* pd = dst;
	assert(src);
	assert(dst);
	
	while('\0' != *dst)
	{
		++dst;
	}
	
	StrNCpy(dst, src, n);
	
	return (pd);
}
/*StrStr*/
char* StrStr(const char* haystack, const char* needle)
{
	size_t size_n = StrLen(needle);
	
	assert(haystack);
	
	if(NULL == needle)
		return (char*)(haystack);
	
	while('\0' != *haystack)
	{
		if(*haystack == *needle && 0 == StrNCmp(needle, haystack, size_n))
			return (char*)(haystack);
			
		++haystack;
	}
	
	return (NULL);
}
/*StrSpn*/
size_t StrSpn(const char* s, const char* accept)
{
	size_t size = 0;
	
	assert(s);
	assert(accept);
	
	while('\0' != *s)
	{
		if(NULL == StrChr(accept, *s))
			break;
		++size;
		++s;
	}
	
	return (size);
}






























	




