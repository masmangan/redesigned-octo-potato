#include <stdio.h>

int main()
{
    int nums[] = {1024, 2048, 1023, 1025, 2047, 2029, -256, 85, 95, 105};

    int *ptr = nums;
    char *bptr = (char*)nums;
    int i, bytes;
    for (i = 0, bytes = 0; i < 10; i++, bytes += 4)
        printf("%d: %p + %d bytes = %p ==> %d (%x %x %x %x)\n",
               i, ptr, bytes, (ptr + i), *(ptr + i), *(char*)(ptr + i), *((char*)(ptr + i)+1), *((char*)(ptr + i)+2), *((char*)(ptr + i)+3));

    return 0;
}