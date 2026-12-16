#include <stdio.h>
#include <stdint.h>

int main (void)
{
    int32_t file = 10;
    int32_t *p_file = &file;
    printf("%p", (void *)p_file);
    printf("var size: %zu bytes | ptr size: %zu bytes\n", sizeof(file), sizeof(p_file));

    double type = 5.2;
    double *p_type = &type;
    printf("%p", (void *)p_type);
    printf("var size: %zu bytes | ptr size: %zu bytes \n", sizeof(type), sizeof(p_type));

    char character = 'x';
    char *p_character = &character;
    printf("%p", (void *)p_character);
    printf("var size: %zu bytes | ptr size: %zu bytes \n", sizeof(character), sizeof(p_character));
    return 0;
}
