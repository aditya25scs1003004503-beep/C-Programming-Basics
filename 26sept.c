#include <stdio.h>
#include <limits.h>
#include <float.h>

int main() {
    printf("Data Type\tSize (bytes)\tMinimum Value\t\t\tMaximum Value\n");
    printf("--------------------------------------------------------------------------\n");

    // char
    printf("char\t\t%lu\t\t%d\t\t\t%d\n", sizeof(char), CHAR_MIN, CHAR_MAX);

    // unsigned char
    printf("unsigned char\t%lu\t\t0\t\t\t%u\n", sizeof(unsigned char), UCHAR_MAX);

    // short
    printf("short\t\t%lu\t\t%d\t\t\t%d\n", sizeof(short), SHRT_MIN, SHRT_MAX);

    // unsigned short
    printf("unsigned short\t%lu\t\t0\t\t\t%u\n", sizeof(unsigned short), USHRT_MAX);

    // int
    printf("int\t\t%lu\t\t%d\t\t%d\n", sizeof(int), INT_MIN, INT_MAX);

    // unsigned int
    printf("unsigned int\t%lu\t\t0\t\t\t%u\n", sizeof(unsigned int), UINT_MAX);

    // long
    printf("long\t\t%lu\t\t%ld\t%ld\n", sizeof(long), LONG_MIN, LONG_MAX);

    // unsigned long
    printf("unsigned long\t%lu\t\t0\t\t\t%lu\n", sizeof(unsigned long), ULONG_MAX);

    // long long
  printf("long long\t%lu\t\t%lld\t%lld\n", sizeof(long long), LLONG_MIN, LLONG_MAX);

    // unsigned long long
    printf("unsigned long long %lu\t\t0\t\t\t%llu\n", sizeof(unsigned long long), ULLONG_MAX);

    // float
    printf("float\t\t%lu\t\t%e\t%e\n", sizeof(float), FLT_MIN, FLT_MAX);

    // double
    printf("double\t\t%lu\t\t%e\t%e\n", sizeof(double), DBL_MIN, DBL_MAX);

    // long double
    printf("long double\t%lu\t\t%Le\t%Le\n", sizeof(long double), LDBL_MIN, LDBL_MAX);

    return 0;
}