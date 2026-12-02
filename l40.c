#include <stdio.h>

void print_hi(void)
{
	puts("hi user!");
}

int get_per(int width, int height)
{
	int p = 2 * (width + height);
	return p;
}

int main(void)
{
	print_hi();
	
	int w = 2, h = 5;
	get_per(w, h);

	int per_1 = get_per(w, 3);
	return 0;	
}
