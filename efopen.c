#include <stdio.h>
#include <stdlib.h>
#include "nrm.h"

// void exit();
// void errout();

FILE *efopen(char *file, char *mode)    /* fopen file, die if can't */
{
    FILE * fp;
//, *fopen();
    extern char *progname;

    if ((fp = fopen(file, mode)) != NULL)
        return(fp);
    errout("%s: can't open file %s mode %s",
        progname, file, mode);
    exit(1);
    return(0);    /* unreachable statement to pacify lint */
}


