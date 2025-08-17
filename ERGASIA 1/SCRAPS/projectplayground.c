#include<stdio.h>
#define MAXNUM 234864
int main(){
	int plMP,plAF,plBOTH= 0;
	int i,temp,idig,plC,lenten,k;
	int lendig,loopc=0;
	int multix;
		i= MAXNUM;
		temp=i;
		plC,idig=0;
	
		temp=i;
		while(temp>0){
			if(loopc>=1){
				multix=temp;
			}
			lendig=temp;
			while(lendig>0){
				lendig/=10;
				idig++;
			} // vrikame plithos stixeion gia dieresi oste na doume an ine MP
		
			while(temp>0){
				if(temp%idig==0){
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
				if(temp%idig==0){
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
		printf(" +%d+ ",temp);
		idig=0;
		loopc++;
		}
		
		if(plC==1){
			plMP++;
		} // an exei mono ena paidi, auksanoyme to plithos ton MP
	
}
