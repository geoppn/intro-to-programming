#include<stdio.h>
#define MAXNUM 10000000
int main(){
	
	int plMP,plAB,plB,plC,loopZ,loopN,loopI,loopJ,Temp,NSize,SYnum,TenPow,AbSum;
	plMP=0; plB=0; plAB=0; // Declaration of Variables
	for(loopN=1;loopN<=MAXNUM;loopN++){
		NSize=0;
		plC=0;
		AbSum=0;
		Temp = loopN; // Resetting dependance variables for each loop
		while(Temp!=0){
			NSize++;
			Temp/=10;
		} // Counting the digits of each number loopN for further calculations
		TenPow=1;
		for(loopI=1;loopI<=NSize;loopI++){
			TenPow*=10;
			Temp=loopN;
			for(loopJ=1;loopJ<=NSize - loopI +1; loopJ++){
				SYnum=Temp%TenPow;
				if(SYnum%NSize==0)
					plC++;
				Temp/=10;
			} // Finding and dividing each value in the subsequence to determine to amount of children the loopN number has
		}
		Temp=loopN;
		AbSum=1;
		for(loopZ=2;loopZ*loopZ<=Temp;loopZ++){ // Sqrt(Temp) = loopZ*loopZ
			if(Temp%loopZ==0){
				if(Temp/loopZ==loopZ)
					AbSum+=loopZ;
				else{
					AbSum+=loopZ;
					AbSum+=Temp/loopZ;
				}
			}
		} // Finding the sum of all the factors of the loopN variable
		if(plC==1)
			plMP++;
		// Checking if the number is one-child 
		if(AbSum>loopN)
			plAB++;
		// Checking if the number is abundant
		if(plC==1 && AbSum>loopN){
			plB++;
			printf("%d ",loopN);
		}
		// Checking if the number is in both classes
	}
	printf("\n\nFound %d one-child numbers\n", plMP);
	printf("Found %d abundant numbers\n", plAB);
	printf("Found %d numbers in both classes",plB);
}
