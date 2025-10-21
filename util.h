#ifndef UTIL_H
#define UTIL_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <stdarg.h>
#include <string.h>
#include <ctype.h>
#include <stddef.h>
#include <time.h>

/*
	String will be deprecated in future updates
	for string: use `char <vaiable_name>[]`
	for array of string: use `char* <vaiable_name>[]`
*/
typedef char* String;

// Array length functions
int _str_len(const char* s, size_t size);
int _int_len(int* arr, size_t size);
int _float_len(float* arr, size_t size);
int _double_len(double* arr, size_t size);
int _long_len(long* arr, size_t size);
int _short_len(short* arr, size_t size);
int _char_len(char* arr, size_t size);
int _uchar_len(unsigned char* arr, size_t size);
int _uint_len(unsigned int* arr, size_t size);
int _ulong_len(unsigned long* arr, size_t size);
int _ullong_len(unsigned long long* arr, size_t size);
int _schar_len(signed char* arr, size_t size);
int _bool_len(bool* arr, size_t size);

// Generic length macro
#define len(arr) _Generic((arr),      \
    char*:               _str_len,    \
    const char*:         _str_len,    \
    char**:              _str_len,    \
    int*:                _int_len,    \
    float*:              _float_len,  \
    double*:             _double_len, \
    long*:               _long_len,   \
    short*:              _short_len,  \
    char[sizeof(arr)]:   _char_len,   \
    unsigned char*:      _uchar_len,  \
    unsigned int*:       _uint_len,   \
    unsigned long*:      _ulong_len,  \
    unsigned long long*: _ullong_len, \
    signed char*:        _schar_len,  \
    bool*:               _bool_len    \
)(arr, sizeof(arr))

// Print functions
void _print_char(char arr[], size_t size);
void _print_str(char* arr[], size_t size);
void _print_int(int arr[], size_t size);
void _print_double(double arr[], size_t size);
void _print_long(long arr[], size_t size);
void _print_short(short arr[], size_t size);
void _print_uint(unsigned int arr[], size_t size);
void _print_ulong(unsigned long arr[], size_t size);
void _print_ullong(unsigned long long arr[], size_t size);
void _print_bool(bool arr[], size_t size);

// Generic print macro
#define printv(arr) _Generic((arr),  \
    char*:               _print_char,   \
    char**:              _print_str,    \
    int*:                _print_int,    \
    float*:              _print_double, \
    double*:             _print_double, \
    long*:               _print_long,   \
    short*:              _print_short,  \
    unsigned char*:      _print_char,   \
    unsigned int*:       _print_uint,   \
    unsigned long*:      _print_ulong,  \
    unsigned long long*: _print_ullong, \
    signed char*:        _print_char,   \
    bool*:               _print_bool    \
)(arr, sizeof(arr)/sizeof(arr[0]))

// String manipulation functions
void str_upper(char* s);
void str_lower(char* s);
void str_capitalize(char* s);
void str_title(char* s);
void str_strip(char* s);

// Swap macro
#define swap(a, b) do { \
    typeof(a) temp = a; \
    a = b;              \
    b = temp;           \
} while(0)

// Min/Max functions
int _min_int(int count, ...);
int _max_int(int count, ...);
float _min_float(int count, ...);
float _max_float(int count, ...);
double _min_double(int count, ...);
double _max_double(int count, ...);
long _min_long(int count, ...);
long _max_long(int count, ...);
long long _min_long_long(int count, ...);
long long _max_long_long(int count, ...);

// Helper macros to get the first argument type
#define FIRST_ARG(x, ...) x
#define GET_TYPE(x) _Generic((x), \
    int: int, \
    float: float, \
    double: double, \
    long: long, \
    long long: long long \
)

// Generic min/max macros that dispatch to appropriate function
#define min(...) _Generic(FIRST_ARG(__VA_ARGS__), \
    int: _min_int, \
    float: _min_float, \
    double: _min_double, \
    long: _min_long, \
    long long: _min_long_long \
)(sizeof((typeof(FIRST_ARG(__VA_ARGS__))[]){__VA_ARGS__})/sizeof(typeof(FIRST_ARG(__VA_ARGS__))), __VA_ARGS__)

#define max(...) _Generic(FIRST_ARG(__VA_ARGS__), \
    int: _max_int, \
    float: _max_float, \
    double: _max_double, \
    long: _max_long, \
    long long: _max_long_long \
)(sizeof((typeof(FIRST_ARG(__VA_ARGS__))[]){__VA_ARGS__})/sizeof(typeof(FIRST_ARG(__VA_ARGS__))), __VA_ARGS__)

// Random number generation
int randInt(int min, int max);
float randFloat(float min, float max);
double randDouble(double min, double max);

#endif
