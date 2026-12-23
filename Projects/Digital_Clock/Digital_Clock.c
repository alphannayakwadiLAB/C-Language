#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#define SLEEP(seconds) Sleep((seconds) * 1000)
#else
#include <unistd.h>
#define SLEEP(seconds) sleep(seconds)
#endif

int main()
{
    time_t currentTime;
    struct tm *localTime;

    while (1)
    {
        // Get current system time
        time(&currentTime);

        // Convert into local time
        localTime = localtime(&currentTime);

        // Clear screen
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif

        printf("\n");
        printf("================================\n");
        printf("         DIGITAL CLOCK          \n");
        printf("================================\n");

        // Display time
        printf("\n");

        printf("       TIME: %02d:%02d:%02d\n",
               localTime->tm_hour,
               localTime->tm_min,
               localTime->tm_sec);

        // Display date
        printf("\n");

        printf("       DATE: %02d-%02d-%d\n",
               localTime->tm_mday,
               localTime->tm_mon + 1,
               localTime->tm_year + 1900);

        // Display AM or PM
        printf("\n");

        printf("       %s\n",
               localTime->tm_hour >= 12 ? "PM" : "AM");

        printf("\n================================\n");
        printf("     Press Ctrl+C to Exit       \n");
        printf("================================\n");

        // Wait for one second
        SLEEP(1);
    }

    return 0;
}

