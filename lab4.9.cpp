#include <stdio.h>

int main() {
   
   int score;
   
   while(1){
   scanf("%d",&score);
  
   	
    if (score>=87){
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
if(score == -1) break;
   }
   

    return 0;
}
