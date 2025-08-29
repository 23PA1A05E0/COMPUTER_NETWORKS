#include <stdio.h>
#include <string.h>

int main() {
    char stuffed[30] = "";
    char input[30];
    char start,end;
    printf("Enter the input to be stuffed::");
    scanf("%29s",input);
    printf("Enter the start delimiter : ");
    scanf(" %c",&start);
    printf("Enter the end delimiter : ");
    scanf(" %c",&end);
    stuffed[0]  = start;
    stuffed[1]  = start;
    int pos = 2;
    for(int i=0;i<input[i] != '\0' ; i++){
    	if(input[i] == start || input[i] == end){
    		stuffed[pos++]  = input[i];
    		stuffed[pos++]  = input[i];
    	}
    	else
    		stuffed[pos++] = input[i];
    }
    stuffed[pos++]  = end;
    stuffed[pos++]  = end;
    stuffed[pos] = '\0';
    printf("Data after character stuffing: %s\n", stuffed);
    return 0;
}
