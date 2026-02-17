#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 50

int main(int argc, char *argv[]) {
	char p1[N], p2[N],s1,s2;
	char tic[3][3]={{' ',' ',' '},
					{' ',' ',' '},
					{' ',' ',' '}};
	//gemizw ton pinaka tic me keno.
	int age1,age2,i,j,first,sec;
	//first=paikths pou jekinaei....sec=deuteros
	//s1 kai s2 ta sumbola pou tha paijoyn
	printf("Welcome to Tic-tac-toe Game for 2\n");
	//emfanizw thn kenh triliza kai zhtaw  onomata me elegxo.
	for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf(" %c ", tic[i][j]);
            if (j < 2){
            	printf("|");
			} 
        }
        printf("\n");
        if (i < 2){
        	 printf("-----------\n");
		}
    printf("\n");
	}
	printf("Give the name of Player1: ");
	scanf("%s",&p1);
	printf("%s is Player1.\n",p1);
	printf("Give the name of Player2: ");
	do{
		scanf("%s",&p2);
		printf("%s is Player2.\n",&p2);
		if(strcmp(p1,p2)==0)
			printf("Please give a different name for Player2.\nFor example, Maria2\n");
	}while(strcmp(p1,p2)==0);
	//zhtaw hlikia elegxontas gia lathos
	do{
		printf("Give %s's age: ",p1);
		scanf("%d",&age1);
	}while((age1<=0)||(age1>120));
	printf("%s's age is: %d\n",p1,age1);
	do{
		printf("Give %s's age: ",p2);
		scanf("%d",&age2);
	}while((age2<=0)||(age2>120));
	printf("%s's age is: %d\n",p2,age2);
	//briskw poios paizei prwtos
	if(age1<age2){
		first=1;
		sec=2;
	}
	else if(age1>age2){
		first=2;
		sec=1;
	}
	else{
		first=1;
		sec=2;
	}
	printf("Player%d plays first!\n",first);
	//zhtaw na dialeksei o prwtos to sumbolo pou thelei gia na paiksei
	printf("Player%d, choose the symbol you want to play(X or O) : ",first);
	do{
		scanf("%s",&s1);
		if((s1!='X'&&s1!='O') && (s1!='x'&&s1!='o')){
			printf("Please choose again a symbol between X and O : ");
		}	
	}while((s1!='X'&&s1!='O') && (s1!='x'&&s1!='o'));
	printf("Player%d plays with %c\n",first,s1);
	//analoga thn epilogh tou prwtou dinw to antitheto sumbolo ston deutero
	if(s1=='X'){
		s2='O';
	}
	else if (s1=='x'){
		s2='o';
	}
	else if(s1=='O'){
		s2='X';
	}
	else if(s1=='o'){
		s2='x';
	}
	printf("Player%d plays with %c\n",sec,s2);
	printf("Now the game begins!!\n");
	//to paixnidi jekinaei kai ztaw apo ton prwto paikth na epilejei pou thelei na topothetisei to sumbolo tou
	do{
		printf("Player%d, please, choose your first move : ",first);
		scanf("%d %d",&i,&j);
		tic[i][j]=s1;
		if((i<0||i>=3)||(j<0||j>=3)){
			printf("Out of bounds\n");
		}
		else{
			for (i = 0; i < 3; i++) {
       			for (j = 0; j < 3; j++) {
            		printf(" %c ", tic[i][j]);
            		if (j < 2){
            		printf("|");
					} 
        		}
        		printf("\n");
        		if (i < 2){
        			printf("-----------\n");
				}
    			printf("\n");
			}
		}
	}while(!(i<0||i>=3)||!(j<0||j>=3));
	//molis epilejei o paikths pou tha topothetisei to sumbolo tou me th morfh row_column emfanizw thn triliza me to sumbolo tou sthn thesh pou epeleje
	int cnt=1,x=1,z=0,y=0;;
	//cnt=metriths kai x,y,z=bohthitikes metablites
	while((z==0)&&(y==0)&&(x<9)){
		if(cnt%2!=0){
			printf("player%d, please, choose your next move : ",sec);
		}
		else{
			printf("player%d, please, choose your next move : ",first);
		}
    	scanf("%d %d",&i,&j);
   		if((i<0||i>=3)||(j<0||j>=3)){
        	printf("Out of bounds\n");
        	cnt=cnt-1;
        	//meiwnw ton metrith gia na epilejei jana o paikths pou ekane to lathos
    	}
    	else if(tic[i][j]!=' '){
        	printf("Position taken\n");
        	cnt=cnt-1;
        	//meiwnw ton metrith gia na epilejei jana o paikths pou ekane to lathos
    	}
    	else{
    		if(cnt%2!=0){
				tic[i][j]=s2;
			}
			else{
				tic[i][j]=s1;
			}
        	for (i = 0; i < 3; i++) {
        		for (j = 0; j < 3; j++) {
            		printf(" %c ", tic[i][j]);
           			if (j < 2){
            			printf("|");
					} 
        		}
        		printf("\n");
       			if (i < 2){
        			 printf("-----------\n");
				}
    		printf("\n");
    		}
    		//elegxw an o pinakas tic exei kenh thesh
    		x++;
			//elegxos gia to an exei ginei triliza orizontia h katheta
			for(i=0;i<3;i++){
				if((tic[i][0]==s1&&tic[i][1]==s1&&tic[i][2]==s1)||(tic[0][i]==s1&&tic[1][i]==s1&&tic[2][i]==s1)){
				z=1;
				}
				else if((tic[i][0]==s2&&tic[i][1]==s2&&tic[i][2]==s2)||(tic[0][i]==s2&&tic[1][i]==s2&&tic[2][i]==s2)){
				z=1;
				}
			}
			//elegxos gia to an exei ginei diagwnia triliza
			if((tic[0][0]==s1&&tic[1][1]==s1&&tic[2][2]==s1)||(tic[0][2]==s1&&tic[2][2]==s1&&tic[2][0]==s1)){
				y=1;
			}
			else if((tic[0][0]==s2&&tic[1][1]==s2&&tic[2][2]==s2)||(tic[0][2]==s2&&tic[1][1]==s2&&tic[2][0]==s2)){
				y=1;
			}
    	}
		//allazei o metriths 
		cnt=cnt+1;
	}
	/*an to x=9 auto sumainei oti o pinakas exei gemisei xwris na uparxei nikiths ara emfanizetai mhnuma 'Draw'
	se diaforetikh periptwsh efoson to loop stamataei me to pou nikisei kapoios emfanizetai mhnuma oti nikhse o taileutaios pou epaije*/
	if(x!=9){
		cnt=cnt-1;
		if(cnt%2==0){
			printf("Player%d won!!\n",first);
		}
		else{
			printf("Player%d won!!\n",sec);
		}
		//sthn periptwsh auth to programma termatizei
	}
	else{
		printf("Draw!\n");	
	}
	if(x==9){
		char ans[4],tac[4][4]={{' ',' ',' ',' '},
								{' ',' ',' ',' '},
								{' ',' ',' ',' '},
								{' ',' ',' ',' '}};//tac einai o neos kenos pinakas 4X4
		int r=0,t=1;
		//r einai bohthitikh
		//kanw thn erwthsh
		while(r==0){
			printf("Do you want to continue the game?(yes or no) :");
			scanf("%s",&ans);
			//diabazw thn epilogh tou xrhsth
			if(ans[0]=='n'&&ans[1]=='o'){
				printf("Draw!\n");
				r=1;
			}
			else if(ans[0]=='y'&&ans[1]=='e'&&ans[2]=='s'){
				r=2;
			}
		}
		//an pei nai sunexizw
		if(r==2){
			printf("Now you are playing again on a 4x4 board\n");
			//emfanizw kenh triliza 4X4
			for (i = 0; i < 4; i++) {
        		for (j = 0; j < 4; j++) {
            		printf(" %c ", tac[i][j]);
           			if (j < 3){
            			printf("|");
					} 
        		}
        		printf("\n");
        		if (i < 3){
        			printf("---------------\n");
				}	
    			printf("\n");
			}//enhmerwnw tous paikes
			cnt=1;
			y=0;
			z=0;
			printf("Player%d plays first again\n",first);
			//paizei o prwtos 
			do{
				printf("Plaer%d, please, choose your first move : ",first);
				scanf("%d %d",&i,&j);
				tac[i][j]=s1;
				if((i<0||i>=4)||(j<0||j>=4)){
					printf("Out of bounds\n");
				}
				else{
					for (i = 0; i < 4; i++) {
        				for (j = 0; j < 4; j++) {
            				printf(" %c ", tac[i][j]);
           					if (j < 3){
            					printf("|");
							} 
        				}
        				printf("\n");
        				if (i < 3){
        					printf("---------------\n");
						}	
    					printf("\n");
					}
				}
			}while(!(i<0||i>=4)||!(j<0||j>=4));
			//to paixnidi jekinaei pali
			//to loop einai paromoio me auto stis grammes 117-176 giati kanei paromoia douleia
			while((z==0)&&(y==0)&&(t<16)){
				if(cnt%2!=0){
					printf("player%d, please, choose your next move : ",sec);
				}
				else{
					printf("player%d, please, choose your next move : ",first);
				}
				scanf("%d %d",&i,&j);
				if((i<0||i>=4)||(j<0||j>=4)){
					printf("Out of bounds\n");
					cnt=cnt-1;
				}
				else if(tac[i][j]!=' '){
					printf("Positon taken\n");
					cnt=cnt-1;
				}
				else{
					if(cnt%2!=0){
						tac[i][j]=s2;
					}
					else{
						tac[i][j]=s1;
					}
					for (i = 0; i < 4; i++) {
        				for (j = 0; j < 4; j++) {
            				printf(" %c ", tac[i][j]);
           					if (j < 3){
            					printf("|");
							} 
        				}
        				printf("\n");
        				if (i < 3){
        					printf("---------------\n");
						}	
    					printf("\n");
					}
					//elegxw an o pinakas tac exei kenh thesh
					t++;
					//elegxw an exei ginei triliza orizontia h katheta
					for(i=0;i<4;i++){
						if((tac[i][0]==s1&&tac[i][1]==s1&&tac[i][2]==s1)||(tac[i][1]==s1&&tac[i][2]==s1&&tac[i][3]==s1)){
							z=1;
						}
						else if((tac[0][i]==s1&&tac[1][i]==s1&&tac[2][i]==s1)||(tac[1][i]==s1&&tac[2][i]==s1&&tac[3][i]==s1)){
							z=1;
						}
						else if((tac[i][0]==s2&&tac[i][1]==s2&&tac[i][2]==s2)||(tac[i][1]==s2&&tac[i][2]==s2&&tac[i][3]==s2)){
							z=1;
						}
						else if((tac[0][i]==s2&&tac[1][i]==s2&&tac[2][i]==s2)||(tac[1][i]==s2&&tac[2][i]==s2&&tac[3][i]==s2)){
							z=1;
						}
					}
					//elegxw an exei ginei diagwnia triliza
					if((tac[0][0]==s1&&tac[1][1]==s1&&tac[2][2]==s1)||(tac[1][1]==s1&&tac[2][2]==s1&&tac[3][3]==s1)){
						y=1;
					}
					else if((tac[0][0]==s2&&tac[1][1]==s2&&tac[2][2]==s2)||(tac[1][1]==s2&&tac[2][2]==s2&&tac[3][3]==s2)){
						y=1;
					}
					else if((tac[1][0]==s1&&tac[2][1]==s1&&tac[3][2]==s1)||(tac[1][0]==s2&&tac[2][1]==s2&&tac[3][2]==s2)){
						y=1;
					}
					else if((tac[0][1]==s1&&tac[1][2]==s1&&tac[2][3]==s1)||(tac[0][1]==s2&&tac[1][2]==s2&&tac[2][3]==s2)){
						y=1;
					}
					else if((tac[0][3]==s1&&tac[1][2]==s1&&tac[2][1]==s1)||(tac[1][2]==s1&&tac[2][1]==s1&&tac[3][0]==s1)){
						y=1;
					}
					else if((tac[0][3]==s2&&tac[1][2]==s2&&tac[2][1]==s2)||(tac[1][2]==s2&&tac[2][1]==s2&&tac[3][0]==s2)){
						y=1;
					}
					else if((tac[0][2]==s1&&tac[1][1]==s1&&tac[2][0]==s1)||(tac[0][2]==s2&&tac[1][1]==s2&&tac[2][0]==s2)){
						y=1;
					}
					else if((tac[1][3]==s1&&tac[2][2]==s1&&tac[3][2]==s1)||(tac[1][3]==s2&&tac[2][2]==s2&&tac[3][2]==s2)){
						y=1;
					}
				}
				//allazei o metriths
				cnt=cnt+1;
			}
			/*an to t=16 auto sumainei oti o pinakas exei gemisei xwris na uparxei nikiths ara emfanizetai mhnuma 'Draw'
			se diaforetikh periptwsh efoson to loop stamataei me to pou nikisei kapoios emfanizetai mhnuma oti nikhse o taileutaios pou epaije*/
			if(t!=16){
				cnt=cnt-1;
				if(cnt%2==0){
					printf("Player%d  won!\n",first);
				}
				else{
					printf("Player%d won!\n",sec);
				}
			}
			else{
				printf("Draw!\n");
			}
		}
	}
	return 0;
}
