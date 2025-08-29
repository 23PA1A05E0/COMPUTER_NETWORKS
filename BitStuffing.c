#include<stdio.h>
	int main(){
		char input[100],stuffed[200];
		printf("Enter the input string:");
		scanf("%s",input);
		int j=0,cnt = 0;
		for(int i=0;input[i] != '\0' ; i++){
			stuffed[j++] = input[i];
			if(input[i] == '1'){
				cnt++;
				if(cnt == 5){
					stuffed[j++] = '0';
					cnt = 0;
				}
			}
			else
				cnt = 0;
		}
		stuffed[j] = '\0';
		printf("The stuffed string :: %s\n",stuffed);
		return 0;
	}
