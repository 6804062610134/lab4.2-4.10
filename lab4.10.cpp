#include <stdio.h>

int main() {
   int an=0,bn=0,cn=0,dn=0,fn=0;
   int score;
   
   while(1){
   scanf("%d",&score);
  
    if (score>=87){
	printf("%d(A)\n",score);
	an++;}
	
	else if (score>=79){
    printf("%d(B)\n",score);
	bn++;}
    
    else if (score>=71){
	printf("%d(C) \n ",score);
	cn++;}
	
	else if (score>=63) {
	printf("%d(D)\n",score);
	dn++;}
	
	else if (score>=12){
	printf("%d(F)\n",score);
	fn++;}
	
if(score == -1) {break;
}
   }
   
printf("A(%d) \nB(%d) \nC(%d) \nD(%d) \nF(%d)",an,bn,cn,dn,fn);
    return 0;
}
