#include <stdio.h>
void main()
{
#ifdef SAMPLE
	printf("With preprocessor directive= %d\n",SAMPLE);
#else
	printf("With out #ifdef\n");
#endif
}
