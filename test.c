#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include <stdbool.h>

//clock
//timer
//callender
//note make a python interface
void Ttime();

int main()
{
    Ttime();

    return 0;
}

void Ttime()
{
    time_t rawtime = 0;
    struct tm* pTime = NULL;
    bool isRunning = true;
    printf("TestRun\n");

    while (isRunning)
    {
        time(&rawtime);

        pTime = localtime(&rawtime);

        printf("\r%02d:%02d:%02d", pTime->tm_hour , pTime->tm_min , pTime->tm_sec );

        Sleep(1000);
    }
}
