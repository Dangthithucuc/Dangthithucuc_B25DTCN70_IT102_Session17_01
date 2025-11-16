#include<stdio.h>
#include<string.h>
     int main(){
     	int choice;
     	char str[100];
     	char confirm = 'y';
     	printf("moi ban nhap chuoi : \n");
     	fgets(str, sizeof(str), stdin);
     	do{ 
     	printf("1. In ra chuoi voi toan bo ky tu duoc than chu Hoa\n");
     	printf("2. In ra chuoi voi toan bo ky tu duoc than chu thuong\n");
     	printf("moi ban nhap lua chon : \n");
     	scanf("%d",&choice);
     	 while(getchar() != '\n');
     	switch(choice){
     	      case 1:
     	      	for( int i = 0; i < strlen(str);i++){
     	      		if(str[i] >='a' && str[i] <='z'){
     	      		str[i] = str[i] - 32;
     	      	}
     	    }
     	      	break;
     	      	
     	      case 2:
     	      	for( int i = 0; i < strlen(str);i++){
     	      		if(str[i] >='A' && str[i] <='Z'){
     	      		str[i] = str[i] + 32;
     	      	}
     	    }
     	      	break;
     	      	
     	      	default:{
				printf("Lua chon khong hop le\n");
				break;
			}
		printf("ket qua: %s\n",str);
		printf("Ban co muon nhap tiep khong (Y/N)?: ");
		scanf(" %c",&confirm);
     	      	 	}   
		}while(confirm == 'Y');  
	}
		
