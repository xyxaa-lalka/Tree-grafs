#ifndef UTILS_H_SENTRY
#define UTILS_H_SENTRY

#define ARRAY_SIZE(a) (sizeof(a)/sizeof(*(a)))
#define MAX(a,b) ((a) > (b) ? (a): (b))
#define MIN(a,b) ((a) < (b) ? (a): (b))

void start_timer();
void end_timer();
double get_time_diff();
#endif
