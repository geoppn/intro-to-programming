#include<stdio.h>
int main(){
	int ch,whsp=0,stline=1,blocks=0,cc=0,flag=0; // Declaration of variables  
	while((ch=getchar())!=EOF){ // Commence file reading character-by-character until the end of specified input file
		if(ch==34){ // Check for the " character
                        cc++;
                        putchar(ch);
                        ch=getchar();
                        while(cc<2){ // Print out the " character that was found and read the next one, while only ONE VALID " has been found, do:
                                if(ch==92){ // If the escape character \ has been found within the " range, print it AND the next character regardless of its nature
                                        for(int i=0;i<2;i++){
                                                putchar(ch);
                                                ch=getchar();
                                                if(ch==92 && i==1) i=0; // If the THIRD character after an escape character (\) is identical (\), then reset the for loop to print the following character
                                        }
                                }
                                if(ch==34)  cc++; // If a VALID " character is found, end the loop.
                                putchar(ch);
                                ch=getchar();
                        } // Print any non-important characters within the valid " range
                }
                if(ch==39){ // Check for the ' character
                        cc++;
                        putchar(ch);
                        ch=getchar();
                        while(cc<2){
                                if(ch==92){
                                        for(int i=0;i<2;i++){
                                                putchar(ch);
                                                ch=getchar();
                                                if(ch==92 && i==1) i=0;
                                        }
                                }
                                if(ch==39) cc++;
                                putchar(ch);
                                ch=getchar();
                        }
                } // Repeat the same steps  as before with the ' character instead of "
                cc=0; // Reset dependance variable
		if(ch=='#'){ // If a processor command is found, due to input circumstances, keep printing until a change of line is found.
			do{
				putchar(ch);
				ch= getchar();
			}while(ch!='\n');
		putchar('\n'); // Change the line after the full processor command has been printed
		}
		if(ch=='(') flag++; // Increase the value of a flag if an open parenthesys is found
                if(ch==')') flag--; // Decrease the value of a flag if a closed parenthesys is found
	        if(ch==' ' || ch== '\n' || ch=='\t'){ // Check if the character is one of the three unwanted "whitespace" characters
                        whsp=1;
                        continue;
                }
		if(ch=='}'){
			blocks--; // Upon looping, decrease the blocks value depending on indendation necessity due to nested statements
		}
		if(stline==1){ // If the index is at a line's start, provide the required amount of tabs to suit indendation protocol
			for(int i=0;i<blocks;i++){
				putchar('\t'); 
			}
		}
		if(ch==';' || ch=='{' || ch=='}'){ // Checking if the current character index is any of the specified special characters which require a change of line
			if(ch=='{'){
				putchar(' ');
				blocks++;
			}
			if(ch==';' && flag!=0){ // If a character is within  parenthesys ( ), ignore  the ; indendantiion change-line rule, keep following every other rule (white-space removal, etc.)
				putchar(ch);
				whsp=0;
				continue;
			}
			putchar(ch);
			putchar('\n');
			whsp=0;
			stline=1; 
			continue;
		}
		if(whsp==1 && stline==0) { // If whitespaces are present and it's currently not the start of a new line, print out one whitespace
			putchar(' ');
		}
		whsp=0;
		stline=0; // Resetting dependance variables per loop
		putchar(ch); //  Print out current character
	}
}
