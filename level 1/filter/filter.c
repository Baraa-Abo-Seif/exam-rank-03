#define _GNU_SOURCE 
#include <string.h>
#include <unistd.h>
#include <stdio.h>
#include <errno.h>

int main(int argc, char **argv)
{
    int i;
    int j;
    char    buffer[5000];
    int search_len;
    int bytes_raed;
    if (argc != 2)
    return (1);
    search_len = strlen(argv[1]);
    while ((bytes_raed = read(0, buffer, 5000)) > 0)
    {
        i = 0;
        while (i < bytes_raed)
        {
            char *tmp = memmem(buffer + i, bytes_raed - i, argv[1], search_len);
            if (!tmp)
            {
                write(1, buffer + i, bytes_raed - i);
                break;
            }
            int start;

            start = tmp - buffer;
            write(1, buffer + i, start - i);
            j = 0;
            while (j < search_len)
            {
                write(1, "*", 1);
                j++;
            }
            i = start + search_len;
        }
    }
    if (bytes_raed < 0)
    {
        perror("Error");
        return (1);
    }
}
