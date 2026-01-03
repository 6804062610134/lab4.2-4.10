#include <stdio.h>

int main() {
   int n1;
   int score;
   scanf("%d",&n1);
   
   while(n1>=0){
   scanf("%d",&score);
   if(score>100) {
   	printf("Error\n");}
   	
   else if (score>=87){
	printf("%d(A)\n",score);}
	
	else if (score>=79){
    printf("%d(B)\n",score);}
    
    else if (score>=71){
	printf("%d(C) \n ",score);}
   
   else if (score>=63) {
		printf("%d(D)\n",score);
	}
	else if (score>=12){
	printf("%d(F)\n",score);
}
	else if (score<0){
	printf("Error\n");
}
   n1--;}
   

    return 0;
}
