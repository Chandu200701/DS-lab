# include <stdio.h>
# include <stdlib.h>
void insert();
void del();
void search ();
void display ();

struct node {
	int data; 
	struct node *link;
};
struct node *n, *head=NULL, *temp=NULL,*p=NULL;
void main () {
	int ch;
	while (1){
		printf("1. insert\n 2. delete \n 3. search \n 4. display 5.exit");
		printf("enter your choice");
		scanf("%d",&ch);
		switch(ch){
			case 1: insert ();
					break;
			case 2: del ();
					break;
			case 3: search();
					break;
			case 4: display();
					break;
			case 5: exit(1);
			
		}
	}
}
void insert(){

	int ch,t,val;
	
	n=(struct node*)malloc(sizeof(struct node));
	scanf("%d",&n->data);
	if (head==NULL){
		head=n;
		n->link=NULL;
		
	}
	else{
	printf("1.begining 2.ending 3.after some node 4.before some node");
	printf("enter your choice");
	scanf("%d",&ch);
	switch(ch){
		case 1: n->link=head;
				head=n;
				break;
		case 2: n->link=NULL;
				temp=head;
				while(temp->link!=NULL){
					temp->link=n;
					break;
				}
		case 3: printf("eter after which number to insert");
				scanf("%d",&t);
				temp=head;
				while (temp->data!=t){
					temp=temp->link;
				}
				temp->link=n;
				break;
		case 4: printf("Before which node");
				scanf("%d",&t);
				temp=head;
				p=NULL;
				while(temp->data!=val){
					p=temp;
					temp=temp->link;
				}
				n->link=temp;
				p->link=n;
				break;
				
				}
				}
				}
				
void del(){
	int c,t;
	if (head==NULL){
		printf("1. begin 2.ending 3.partciular node");
		prinf("eneter your choice");
		scanf("%d",&c);
		switch(c){
			case 1: temp=head;
					head=head->link;
					free (temp);
					break;
			case 2: p=NULL;
					temp=head;
					while(temp->link!=NULL){
						p=temp;
						temp=temp->link;}
						p->link=NULL;
						free(temp);
						break;
			case 3: printf("enter node to delete");
					scanf("%d",&t);
					p=NULL;
					temp=head;
					while(temp->data!=t){
						p=temp;
						temp=temp->link;
						break;
					}
					}
			
					
			
		}
	}
void search(){
	int t,c=0;
	if(head==NULL){
		printf("Nolimited list to perform search");
	}
	else{
		printf("No limited list to perform search");
		scanf("%d",&t);
		while(temp!=NULL){
			if(temp->data==t){
				c=1;
				break;}
			else{
				temp=temp->link;
				
			}
			if(c==1){
				printf("data is found");
			}
			else{
				printf("data is not found");
				
			}
			}
		}
	}
void display(){
	if (head==NULL){
		printf("Noelment to display");
	}
	else{
		temp=head;
		while(temp!=NULL){
			printf("%d",temp->data);
			temp=temp->link;
		}
	}
}	

	
