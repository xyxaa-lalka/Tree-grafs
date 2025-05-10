#include "utils.h"
#include <sys/time.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h> 

enum { buf_size = 64 };

static struct timeval before, after;

void start_timer() { gettimeofday(&before, NULL); }

void end_timer() { gettimeofday(&after, NULL); }

double get_res()
{
	char buf[buf_size];
	const int s_msec = 1000;
	double msec_time;
	long second = after.tv_sec - before.tv_sec;
	long u_second = after.tv_usec - before.tv_usec;
	if(u_second < 0) {
		second--;
		u_second *= -1;
	}
	sprintf(buf, "%ld.%06ld", second, u_second);
	msec_time = strtod(buf, NULL) * s_msec;
	return msec_time;	
}
