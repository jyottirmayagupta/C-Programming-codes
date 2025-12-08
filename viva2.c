#include <stdio.h>
#include <string.h>
union address {
	
	struct 
	{	
	char name[50];
	char home_address[100];
	char city_name[50];
	char state_name[50];
	int pin_code;
	}home_input;
	
	struct
	{
	char name[50];
	char hostel_address[100];
	char city_name[50];
	char state_name[50];
	int pin_code;
	}hostel_input;
};

int main() {

	union address addr , adddr;
	strcpy(addr.home_input.name,"Jyottirmaya Gupta");
	strcpy(addr.home_input.home_address,"Casa, Sindubhavan, Bopal");
	strcpy(addr.home_input.city_name,"Ahmedabad");
	strcpy(addr.home_input.state_name,"Gujarat");
	addr.home_input.pin_code = 380058;	
	
	strcpy(adddr.hostel_input.name,"Jyottirmaya Gupta");
	strcpy(adddr.hostel_input.hostel_address,"In-campus Boys Hostel");
	strcpy(adddr.hostel_input.city_name,"Dehradun");
	strcpy(adddr.hostel_input.state_name,"Uttarakhand");
	adddr.hostel_input.pin_code = 248007;	
	
	printf("Home Address:\n");
	printf("Name : %s\n",addr.home_input.name);
	printf("Home address : %s\n",addr.home_input.home_address);
	printf("City : %s\n",addr.home_input.city_name);
	printf("State : %s\n",addr.home_input.state_name);
	printf("Pin code : %d\n",addr.home_input.pin_code);
	printf("\n");
	printf("Hostel Address:\n");
	printf("Name : %s\n",adddr.hostel_input.name);
	printf("Hostel address : %s\n",adddr.hostel_input.hostel_address);
	printf("City : %s\n",adddr.hostel_input.city_name);
	printf("State : %s\n",adddr.hostel_input.state_name);
	printf("Zip : %d\n",adddr.hostel_input.pin_code);
	
	
	
return 0; 
}
