#include "util.h"

// Print character array
void _print_char(char arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("'%c'", arr[i]);
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Print string array
void _print_str(char* arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("\"%s\"", arr[i]);
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Print integer array
void _print_int(int arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("%d", arr[i]);
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Print double array
void _print_double(double arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("%.2f", arr[i]);
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Print long array
void _print_long(long arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("%ld", arr[i]);
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Print short array
void _print_short(short arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("%hd", arr[i]);
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Print unsigned integer array
void _print_uint(unsigned int arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("%u", arr[i]);
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Print unsigned long array
void _print_ulong(unsigned long arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("%lu", arr[i]);
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Print unsigned long long array
void _print_ullong(unsigned long long arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("%llu", arr[i]);
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Print boolean array
void _print_bool(bool arr[], size_t size) {
	printf("[");
	for (size_t i = 0; i < size; i++) {
		printf("%s", arr[i] ? "true" : "false");
		if (i != size - 1) printf(", ");
	}
	printf("]\n");
}

// Min/Max
// Integer functions
int _min_int(int count, ...) {
    va_list args;
    va_start(args, count);
    int min = va_arg(args, int);
    for (int i = 1; i < count; i++) {
        int val = va_arg(args, int);
        if (val < min) min = val;
    }
    va_end(args);
    return min;
}

int _max_int(int count, ...) {
    va_list args;
    va_start(args, count);
    int max = va_arg(args, int);
    for (int i = 1; i < count; i++) {
        int val = va_arg(args, int);
        if (val > max) max = val;
    }
    va_end(args);
    return max;
}

// Float functions
float _min_float(int count, ...) {
    va_list args;
    va_start(args, count);
    float min = (float)va_arg(args, double); // floats are promoted to double in varargs
    for (int i = 1; i < count; i++) {
        float val = (float)va_arg(args, double);
        if (val < min) min = val;
    }
    va_end(args);
    return min;
}

float _max_float(int count, ...) {
    va_list args;
    va_start(args, count);
    float max = (float)va_arg(args, double);
    for (int i = 1; i < count; i++) {
        float val = (float)va_arg(args, double);
        if (val > max) max = val;
    }
    va_end(args);
    return max;
}

// Double functions
double _min_double(int count, ...) {
    va_list args;
    va_start(args, count);
    double min = va_arg(args, double);
    for (int i = 1; i < count; i++) {
        double val = va_arg(args, double);
        if (val < min) min = val;
    }
    va_end(args);
    return min;
}

double _max_double(int count, ...) {
    va_list args;
    va_start(args, count);
    double max = va_arg(args, double);
    for (int i = 1; i < count; i++) {
        double val = va_arg(args, double);
        if (val > max) max = val;
    }
    va_end(args);
    return max;
}

// Long functions
long _min_long(int count, ...) {
    va_list args;
    va_start(args, count);
    long min = va_arg(args, long);
    for (int i = 1; i < count; i++) {
        long val = va_arg(args, long);
        if (val < min) min = val;
    }
    va_end(args);
    return min;
}

long _max_long(int count, ...) {
    va_list args;
    va_start(args, count);
    long max = va_arg(args, long);
    for (int i = 1; i < count; i++) {
        long val = va_arg(args, long);
        if (val > max) max = val;
    }
    va_end(args);
    return max;
}

// Long long functions
long long _min_long_long(int count, ...) {
    va_list args;
    va_start(args, count);
    long long min = va_arg(args, long long);
    for (int i = 1; i < count; i++) {
        long long val = va_arg(args, long long);
        if (val < min) min = val;
    }
    va_end(args);
    return min;
}

long long _max_long_long(int count, ...) {
    va_list args;
    va_start(args, count);
    long long max = va_arg(args, long long);
    for (int i = 1; i < count; i++) {
        long long val = va_arg(args, long long);
        if (val > max) max = val;
    }
    va_end(args);
    return max;
}

// String length function (for generic macro)
int _str_len(const char* s, size_t size) {
	(void)size; // unused for strings
	return strlen(s);
}

// Array length functions (for generic macro)
int _int_len(int* arr, size_t size) {
	return size / sizeof(int);
}

int _short_len(short* arr, size_t size) {
	return size / sizeof(short);
}

int _long_len(long* arr, size_t size) {
	return size / sizeof(long);
}

int _schar_len(signed char* arr, size_t size) {
	return size / sizeof(signed char);
}

int _uchar_len(unsigned char* arr, size_t size) {
	return size / sizeof(unsigned char);
}

int _uint_len(unsigned int* arr, size_t size) {
	return size / sizeof(unsigned int);
}

int _ulong_len(unsigned long* arr, size_t size) {
	return size / sizeof(unsigned long);
}

int _ullong_len(unsigned long long* arr, size_t size) {
	return size / sizeof(unsigned long long);
}

int _char_len(char* arr, size_t size) {
	return size / sizeof(char);
}

int _float_len(float* arr, size_t size) {
	return size / sizeof(float);
}

int _double_len(double* arr, size_t size) {
	return size / sizeof(double);
}

int _bool_len(bool* arr, size_t size) {
	return size / sizeof(bool);
}

// Convert string to uppercase
void str_upper(char* s) {
	for (int i = 0; s[i]; i++) {
		s[i] = toupper((unsigned char)s[i]);
	}
}

// Convert string to lowercase
void str_lower(char* s) {
	for (int i = 0; s[i]; i++) {
		s[i] = tolower((unsigned char)s[i]);
	}
}

// Capitalize first letter of string
void str_capitalize(char* s) {
	if (s[0]) {
		s[0] = toupper((unsigned char)s[0]);
	}
	for (int i = 1; s[i]; i++) {
		s[i] = tolower((unsigned char)s[i]);
	}
}

// Convert string to title case
void str_title(char* s) {
	int new_word = 1;
	for (int i = 0; s[i]; i++) {
		if (isspace((unsigned char)s[i])) {
			new_word = 1;
		} else {
			if (new_word) {
				s[i] = toupper((unsigned char)s[i]);
				new_word = 0;
			} else {
				s[i] = tolower((unsigned char)s[i]);
			}
		}
	}
}

// Remove whitespace from both ends of string
void str_strip(char* s) {
	int start = 0, end = strlen(s) - 1;

	// Move start index forward
	while (isspace((unsigned char)s[start])) start++;

	// Move end index backward
	while (end >= start && isspace((unsigned char)s[end])) end--;

	int new_len = end - start + 1;
	memmove(s, s + start, new_len);
	s[new_len] = '\0';
}

// Random number generation seed management
static int _seeded = 0;
static void _ensure_seed() {
	if (!_seeded) {
		srand((unsigned)time(NULL));
		_seeded = 1;
	}
}

// Generate random integer in range [min, max] inclusive
int randInt(int min, int max) {
	_ensure_seed();
	return min + rand() % (max - min + 1);
}

// Generate random float in range [min, max]
float randFloat(float min, float max) {
	_ensure_seed();
	return min + (float)rand() / RAND_MAX * (max - min);
}

// Generate random double in range [min, max]
double randDouble(double min, double max) {
	_ensure_seed();
	return min + (double)rand() / RAND_MAX * (max - min);
}