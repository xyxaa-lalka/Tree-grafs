#include <sys/time.h>
#include <stdio.h>
#include "time.h"


enum { size_fstr = 64 };

static char fstr[size_fstr] = "None";

static struct timeval before, after;

void start_timer() { gettimeofday(&before, NULL); }

void end_timer() { gettimeofday(&after, NULL); }

const char *fodiff_time()
{
    const int usec_in_sec = 1000000;
	long long sec = after.tv_sec - before.tv_sec;
	long long usec = after.tv_usec - before.tv_usec;
	if(usec < 0) {
		sec--;
		usec += usec_in_sec;
	}
	snprintf(fstr, size_fstr, "%lld.%06lld", sec, usec);
    return fstr;
}
