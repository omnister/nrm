#include "nrm.h"
#include <string.h>
#include <stdarg.h>

/*
void olderrout(char *s1, char *s2, char *s3, char *s4) 
{
    extern int  iflag;
    extern int  fflag;
    extern int  errno;

    if (fflag || iflag) {   
        fprintf(stderr, s1, s2, s3, s4);
        fprintf(stderr, ": %s\n", strerror(errno));
    }
}
*/

void errout(char *fmt, ...)
{
    extern int  iflag;
    extern int  fflag;
    extern int  errno;
    va_list argp;

    if (fflag || iflag) {    /* verbose or interactive */

        va_start(argp, fmt);
        vfprintf(stderr, fmt, argp);
	va_end(argp);

        fprintf(stderr, ": %s\n", strerror(errno));
    }
}


