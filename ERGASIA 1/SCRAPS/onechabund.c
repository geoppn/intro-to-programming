#include<stdio.h>
#define MAXNUM 1000 // 11.11.21 fix problems with numbers with 0 digits inbetween ex. 65001 6003 4001
int main(){
	int plMP,plAF,plBOTH,lendig,loopc,zeroo= 0;
	int i,temp,idig,plC,lenten,k,multix,ipermdig,temp2;
	for(i=1;i<=MAXNUM;i++){
		temp=i;
		idig=0;
		loopc=0;
		plC=0;
		while(temp>0){
			if(loopc>=1){
				multix=temp;
			}
			lendig=temp;
			while(lendig>0){
				lendig/=10;
				idig++;
			} // vrikame plithos stixeion gia dieresi oste na doume an ine MP
			if(loopc<1){
				ipermdig=idig;
			}
			while(temp>0){
				if(temp%ipermdig==0){
					plC++;
				}
			printf("%d< ",temp);
			temp/=10;
			} // elenxos gia MP kovontas ena stixio tou arithmou apta deksia ana loop
			lenten=1;
			for(k=1;k<idig;k++){
				lenten*=10;
			} // vriskoume to 10^length gia na ypologisoume analogo modulus
			if(loopc<1){
				temp=i%lenten;
			}else{
				temp=multix%lenten;
			}
			while(temp>0){
				if(temp%ipermdig==0){
					plC++;
				}
				lenten/=10;
				printf("%d> ",temp);
				temp%=lenten;
			} // elenxos gia MP kovontas ena stixio tou arithmou apta aristera ana loop
		lenten=1;
		for(k=1;k<idig;k++){
				lenten*=10;
			} // vriskoume to 10^length gia na ypologisoume analogo modulus
		if(loopc<1){
			temp=(i%lenten)/10;
		}else{
			temp=(multix%lenten)/10;
		}
		printf(" +%d+ ",plC);
		idig=0;
		loopc++;
		}
		printf("\n\n");
		if(plC==1){
			plMP++;
		} // an exei mono ena paidi, auksanoyme to plithos ton MP
		plC=0;
	}
	printf("Amount of MPs:%d\n",plMP);
}