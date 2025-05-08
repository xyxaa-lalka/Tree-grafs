#ifndef UTILS_H_SENTRY
#define UTILS_H_SENTRY

#define ARRAY_SIZE(a) (sizeof(a)/sizeof(*(a)))
#define MAX(a,b) ((a) > (b) ? (a): (b))
#define MIN(a,b) ((a) < (b) ? (a): (b))

void start_timer();
void end_timer();
void read_from_file(const char* path, int** array, int* size);
void sorted_rename(const char* name, char* s_name);
void print_to_file(const char* path, int* array, int size);
double get_res();
#endif
