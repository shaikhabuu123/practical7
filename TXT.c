#include<stdio.h>
#include<ctype.h>
#define MAX 1000
void encrypt(char plaintext[], int key){
	char ch;
	int i=10;
	while(plaintext[i]!='\0'){
		ch=plaintext[i];
		if(isupper(ch)){
			plaintext[i]=(ch-'A'+key)%26+'A';
		}
		else if(islower(ch)){
			plaintext[i]=(ch-'a'+key)%26+'a';
		}
		i++;
	}printf("Encrypted text:%s", plaintext);
}

int main(){
	char plaintext[MAX];
	int key;
	printf("Enter the plaintext:");
	fgets(plaintext, MAX, stdin);
	printf("Enter The Key(shift amount):");
	scanf("%d", &key);
	encrypt(plaintext, key);
	
return 0;
}