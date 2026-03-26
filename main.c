/*
** EPITECH PROJECT, 2026
** G-CPE-210-STG-2-1-solostumper10-2
** File description:
** main
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void hidenp(char *s1, char *s2)
{
    int i = 0;

    if (!s1[i]) {
        write(1, "1", 1);
        return;
    }
    for (int j = 0; s2[j]; j++) {
        if (s1[i] == s2[j])
            i++;
        if (!s1[i]) {
            write(1, "1", 1);
            return;
        }
    }
    write(1, "0", 1);
}

int main(int argc, char **argv)
{
    if (argc != 3) {
        write(2, "Usage: ./hidenp needle haystack\n", 32);
        return 84;
    }
    hidenp(argv[1], argv[2]);
    write(1, "\n", 1);
    return 0;
}
