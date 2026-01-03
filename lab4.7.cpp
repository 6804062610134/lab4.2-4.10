#include <stdio.h>

int main(void)
{
char c;
int i, j, k, n1, n2;
scanf("%c %d %d",&c,&n1,&n2);
for( i = 1; i <= n1; i++ ){
	
	for( j = 1; j <= n1; j++){
		for(k = 1; k<=n2 ; k++){
			printf("%c",c);
		}
		printf("\n");
	}
	printf("\n");
}
	return 0;
}
