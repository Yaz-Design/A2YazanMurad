#include<stdio.h>
#include<stdlib.h>
#include<string.h>


struct Contact{
	char fName[30];
	char lName[30];
	char email[50];
	int phone;
	
	struct Contact *next;
	
};

//Head pointer 
struct Contact *head=NULL;



void insertNew(char fName[], char lName[], char email[], int phone){

    struct Contact *newContact =
        (struct Contact *)malloc(sizeof(struct Contact));

    strcpy(newContact->fName, fName);
    strcpy(newContact->lName, lName);
    strcpy(newContact->email, email);

    newContact->phone = phone;
    newContact->next = NULL;

    if(head == NULL){
        head = newContact;
    }
    else{
        struct Contact *temp = head;

        while(temp->next != NULL){
            temp = temp->next;
        }

        temp->next = newContact;
    }
}
	


void displayContact(){
	if(head==NULL){
		printf("The Contacts are Empty");
		
	}
	struct Contact *temp =head;
	while (temp != NULL){
		printf("Name: %s ", temp->fName);
		printf("%s\n", temp->lName);
		printf("Email: %s\n", temp->email);
		printf("Phone Number: %d\n", temp->phone);
		temp= temp->next;
	}
	
}

int main(){
	int phone, n;
	char fName[30], lName[30],email[50];
	printf("Enter a how many new Contact: \n");
	scanf("%d", &n);
	
	for(int i=0; i<n; i++){
	
	
	printf("Enter First Name: ");
	scanf("%s", fName);
	printf("Enter Last Name: ");
	scanf("%s", lName);
	printf("Enter Email: ");
	scanf("%s", email);
	printf("Enter Phone Number: ");
	scanf("%d", &phone);
	
	insertNew(fName,lName,email,phone);
	
	
	}
	printf("-------Contacts List-------\n");
	
	displayContact();
	
	
	return 0;
}
