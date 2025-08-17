#include<stdio.h>
#define MAXNUM 1000
int main(){
	int plC,loopZ,loopN,loopI,loopJ,Temp,NSize,SYnum,TenPow,AbSum;
	int plAB=0; // Declaration of Variables
	for(loopN=1;loopN<=MAXNUM;loopN++){
		Temp=loopN;
		AbSum=0;
		for(loopZ=1;loopZ<=Temp/2;loopZ++){
			if(Temp%loopZ==0)
				AbSum+=loopZ;
		}
	if(AbSum>loopN)
			plAB++;
	}
	printf("Found %d abundant numbers", plAB);
}
