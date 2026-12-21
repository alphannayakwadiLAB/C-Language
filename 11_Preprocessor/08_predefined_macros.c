#include <stdio.h>

int main()
{
    printf("File name: %s\n", __FILE__);
    printf("Date: %s\n", __DATE__);
    printf("Time: %s\n", __TIME__);
    printf("Line number: %d\n", __LINE__);
    printf("Standard C: %ld\n", __STDC_VERSION__);

    return 0;
}


