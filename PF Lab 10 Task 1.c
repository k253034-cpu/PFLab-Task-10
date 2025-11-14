#include<stdio.h>
#include<string.h>
int main(){
	char word[4][10] = {"Apples", "Oranges", "Kiwi", "Grapes"};
	int i;
	int j=0;
	for(i=0;i<4;i++){
		printf("%s", word[i]);
		printf(" %d ", strlen(word[i]));
		printf("\n");
		for(j=0;j<strlen(word[i]);j++){
			printf("\n %c",word[i][j]);
			//printf("\n");
		}
		printf("\n");

		
	}
	return 0;
}
