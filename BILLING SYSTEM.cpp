
#include<stdio.h>

int main()
{
	char name[50];
	int phone_number;
	int customer_id;
	
	int body_soap;
	int hair_cream;
	int hair_spray;
	int body_spray;
	
	int sugar;
	int coffee;
	int wheat;
	int tea;
	int rice;
	
	int sprite;
	int pepsi;
	int coke;
	int mojitos;
	int thumbs_up;
	
	int total;
	int cosmetics_total;
	int grocery_total;
	int beverage_total;
	
	printf("--------------\n");
	printf("BILLING SYSTEM\n");
	printf("--------------\n");
	printf("Customer Details\n\n");
	
	printf("Customer Name :   ");
	scanf("%s",&name);
	printf("Customer number :  ");
	scanf("%d",&phone_number);
	printf("Customer Id :   ");
	scanf("%d",&customer_id);
	
	printf("-----------------\n");
	
	printf("Cosmetics\n\n");
	
	printf("Body soap (Rs 10) :  ");
	scanf("%d", &body_soap);
	printf("Hair cream (Rs 20) : ");
	scanf("%d", &hair_cream);
	printf("Body spray (Rs 50) : ");
	scanf("%d", &body_spray);
	printf("Hair spray (Rs 50) : ");
	scanf("%d", &hair_spray);
	
	printf("-----------------\n");
	
	printf("GROCERIES\n\n");
	
	printf(" Sugar (Rs 100) :  ");
	scanf("%d", &sugar);
	printf("Tea (Rs 15) :  ");
	scanf("%d", &tea);
	printf("Coffee (Rs 50) :  ");
	scanf("%d", &coffee);
	printf("Rice (Rs 150) :  ");
	scanf("%d", &rice);
	printf("Wheat (Rs 160) : ");
	scanf("%d", &wheat);
	
	printf("-----------------\n");
	
	printf("BEVERAGES\n\n");
	fflush(stdin);
	printf("Pepsi (Rs 30) :  ");
	scanf("%d", &pepsi);
	printf("Sprite (Rs 35) :  ");
	scanf("%d", &sprite);
	printf("Coke (Rs 30)  :  ");
	scanf("%d", &coke);
	printf("Mojitos (Rs 25) : ");
	scanf("%d", &mojitos);
	printf("Thumbs Up (Rs 35): ");
	scanf("%d", &thumbs_up);
	
	printf("-----------------\n");
	
	
	int boso;
	int hc;
	int hs;
	int bosp;
	
	boso = 10*body_soap;
   	hc   = 25*hair_cream;
	hs   = 25*hair_spray;
	bosp = 50*body_spray;
	cosmetics_total = boso + hc + hs + bosp;
	
	printf("Body soap : ");
	printf("%d Rs\n",boso);
	printf("Hair cream : ");
	printf("%d Rs\n",hc);
	printf("Hair spray : ");
	printf("%d Rs\n",hs);
	printf("Body spray : ");
	printf("%d Rs\n",bosp);
	printf("Total Cosmetics Price : ");
	printf("%d Rs\n", cosmetics_total);
	
	printf("-----------------\n");
	
	int s;
	int t;
	int c;
	int r;
	int w;
	
	s= 100*sugar;
    t= 15*tea;
    c= 50*coffee;
    r= 150*rice;
    w= 160*wheat;
    grocery_total = s+t+c+r+w;
    
    printf("Sugar :  ");
	printf("%d Rs\n",s);
	printf("Tea :  ");
	printf("%d Rs\n",t);
	printf("Coffee :  ");
	printf("%d Rs\n",c);
	printf("Rice :  ");
	printf("%d Rs\n",r);
	printf("Wheat :  ");
	printf("%d Rs\n",w);
	printf("Total Grocery Price  : ");
	printf("%d Rs\n",grocery_total);
	
	printf("-----------------\n");
	
	int pep;
	int spr;
	int cok; 
	int moj;
	int thu;
	
	pep= 30*pepsi;
    spr= 35*sprite;
    cok= 30*coke;
    moj= 25*mojitos;
    thu= 35*thumbs_up;
    beverage_total = pep+spr+cok+moj+thu;
	
    printf("Pepsi :  ");
	printf("%d Rs\n", pep);
	printf("Sprite :  ");
	printf("%d Rs\n", spr);
	printf("Coke :  ");
	printf("%d Rs\n", cok);
	printf("Mojitos :  ");
	printf("%d Rs\n", moj);
	printf("thumbs_up :  ");
	printf("%d Rs\n", thu);
	printf("Total Beverage Price  : ");
	printf("%d Rs\n", beverage_total);
	
    printf("-----------------\n");
	
	
	total = cosmetics_total + grocery_total + beverage_total;
	
	printf("Total Amount : ");
	printf("%d Rs\n ",total);
	
	printf("-----------------\n");
	
	printf("-----------------------------------------------------------------------\n");
	
	printf("ANTRIO SUPER MARKET\n\n ");
	
	printf("Customer Name :");
	printf("%s\n",name);
	printf("Customer Phone Number :");
	printf("%d\n",phone_number);
	printf("Customer Id  :");
	printf("%d\n",customer_id);
		
		
	printf("Product Name                      Quantity                  Price\n\n");
	printf("\nBody Soap                           %d                      %d", body_soap,boso);
	printf("\nHair Cream                          %d                      %d", hair_cream,hc);                
	printf("\nBody Spray                          %d                      %d", body_spray,bosp);
	printf("\nHair Spray                          %d                      %d", hair_spray,hs);
	printf("\nSugar                               %d                      %d", sugar,s);
	printf("\nTea                                 %d                      %d", tea,t);
	printf("\nCoffee                              %d                      %d", coffee,c);
	printf("\nRice                                %d                      %d", rice,r);
	printf("\nWheat                               %d                      %d", wheat,w);
	printf("\nPepsi                               %d                      %d", pepsi,pep);
	printf("\nSprite                              %d                      %d", sprite,spr);
	printf("\nCoke                                %d                      %d", coke,cok);
	printf("\nMojitos                             %d                      %d", mojitos,moj);                
	printf("\nThumbs Up                           %d                      %d", thumbs_up,thu);
	
	printf("\nTotal Grocery Price :  %d\n\n", grocery_total);
	
	printf("Cosmetics Total Price : %d\n\n", cosmetics_total);
	
	printf("Beverage Total Price :  %d\n\n", beverage_total);               
	
	printf("Total Price : %d\n\n",total);
	
	printf("---------------------------------------------------------------------\n");
	
	return 0;
	
}
