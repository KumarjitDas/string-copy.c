#include <stdio.h>

void
StringCopy(char *src, char *dst)
{
    int i = 0;
    while (src[i] != '\0')
    {
        dst[i] = src[i];
        ++i;
    }
}

int
main()
{
    char src[1024], dst[1024];

    printf("String: ");
    scanf("%s", src);

    StringCopy(src, dst);
    printf("Copied string: \"%s\"\n", dst);

    return 0;
}
