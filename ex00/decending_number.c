#include <stdio.h>

int main(void)
{
int x = 10;
int *p = &x;


printf("x = %d\n", x);
printf("Address of x = %p\n", &x);
printf("p (stored address) = %p\n", p);
printf("Value pointed by p = %d\n", *p);

return 0;


}
