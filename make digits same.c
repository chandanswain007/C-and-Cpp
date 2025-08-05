#include <stdio.h>
int c;
int x,y;
int solve( int x, int y)
{
	int res = 0;
	for ( c : s)
	{
		if (c - '0' == x) 
		{
			res++;
			swap(x, y);
		}
	}
	if (x != y && res % 2 == 1)
		--res;
	return res;
}
int find_min(string s)
{
	int count = 0;
	for (int i = 0; i < 10; i++) {

		for (int j = 0; j < 10; j++) 
		{
			count = max(count,solve(s, i, j));
		}
	}
	return count;
}
int main()
{
	string s = "100120013";
	int n = s.size();
	int answer = find_min(s);
	printf("%d",(n - answer));
	return 0;
}

