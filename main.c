#include "os.h"
#include "stdio.h"
#include "stdlib.h"
#include "stdint.h"

void entry(void)
{
	printf("Hello from libc with cookie: %i\n", INT8_MIN);
}
