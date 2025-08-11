#ifndef ILRD_STRINGS_H
#define ILRD_STRINGS_H

#include <stddef.h> /*size_t*/
#include <assert.h> /*assert*/
#include <ctype.h> /*isupper*/
#include <stdlib.h> /*malloc*/
#include <stdio.h> /*printf*/

/*StrLen*/
int StrLen(const char* str1);
/*StrCmp*/
int StrCmp(const char* str1, const char* str2);
/*StrNCmp*/
int StrNCmp(const char* str1, const char* str2, size_t n);
/*StrCaseCmp*/
int StrCaseCmp(const char* str1, const char* str2);
/*StrCpy*/
char* StrCpy(char* dst, const char* src);
/*StrNCpy*/
char* StrNCpy(char* dst, const char* src, size_t n);
/*StrChr*/
char* StrChr(const char* str, int c);
/*StrDup*/
char* StrDup(const char* src);
/*StrCat*/
char* StrCat(char* dst, const char* src);
/*StrNCat*/
char* StrNCat(char* dst, const char* src, size_t n);
/*StrStr*/
char* StrStr(const char* haystack, const char* needle);
/*StrSpn*/
size_t StrSpn(const char* s, const char* accept);

#endif /*ILRD_STRINGS_H*/


