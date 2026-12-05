#include <stdio.h>
#define COLS	3

void swap_2(int* a, int* b)
{
	int t = *a;
	*a = *b;
	*b = t;
}

int sum_ar(const short arr[], int length)
{
	int res = 0;
	for(int i = 0; i < length; ++i)
		res += arr[i];
		
	return res;
}

const char* find_space(const char* buf)
{
	while(*buf != '\0') {
		if(*buf == ' ')
			return buf;
		buf++;
	}
	return NULL;
}

void show_ar2D(const short (*ar)[COLS], int rows)
{
	for(int i = 0;i < rows;++i){
		for(int j = 0; j < COLS;++j)
			printf("%d", ar[i][j]);
		putchar('\n');
	}
}

int main(void)
{
	int x = 5, y = 10;
	swap_2(&x, &y);
	printf("x = %d, y = %d\n", x, y);

	short ar[] = {1, 2, 3, 4, 5};
	int res = sum_ar(ar, sizeof(ar) / sizeof(*ar));
	printf("res = %d\n", res);

	char str[] = "Linux Arch!";
	const char* res2 = find_space(str);
	printf("res2 = %p\n", res2);

	short ar3[][3] = {{1, 2, 3}, {4, 5, 6}};
	show_ar2D(ar3, sizeof(ar3) / sizeof(*ar3));
	
	return 0;
}
