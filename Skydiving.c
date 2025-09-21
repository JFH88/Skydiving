#include <stdio.h>
#include <string.h>

int main()
{
	char N1[100], N2[100];
	double T1, T2;
	int U1, U2;
	scanf("%s", N1);
	scanf("%lf", &T1);
	scanf("%d", &U1);
	scanf("%s", N2);
	scanf("%lf", &T2);
	scanf("%d", &U2);
	printf("Name 1: %s\n", N1);
	printf("Height 1: %.2lf\n", T1);
	printf("Age 1: %d\n", U1);
	printf("Name 2: %s\n", N2);
	printf("Height 2: %.2lf\n", T2);
	printf("Age 2: %d\n", U2);
	
	return 0;
}
