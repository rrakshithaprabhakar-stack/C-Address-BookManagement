
/* 
 Project: Address Book Management System(ex: Telephone Directory)
 Name:Rakshithaprabhakar rao
 start Date: 10-12-2026
 End Date:  14-12-2026
Description: This is the main file for the Address Book Management System. 
             It provides a menu-driven interface for users to manage their contacts, including adding, listing, searching, editing, and deleting contacts. 
             The program uses a structure to store contact details and an array to manage multiple contacts. 
             The user can interact with the system through a simple command-line interface and stored in csv file .  
File: main.c
Sample executuion:

--------- Address Book Menu---------
1. Create contact
2. Search contact
3. Edit contact
4. Delete contact
5. List all contacts
6. Save contacts
7. Exit

Enter your choice: 1
Enter the details
1.Enter the Name : Rakshitha
2.Enter the number : 9876543210
3.Enter the email :rrakshitharao@gmail.com
Contact details have been added Successfully.

--------- Address Book Menu---------
1. Create contact
2. Search contact
3. Edit contact
4. Delete contact
5. List all contacts
6. Save contacts
7. Exit

Enter your choice: 5
List all contacts:
-------------------------------------------------------------------------------
Name                          Number                  Email
-------------------------------------------------------------------------------
Rakshitha                    9876543210            rrakshitharao@gmail.com
Vishwa                       9611415592            vishwa123@gmail.com
Adithi                       8431610078            addithi11@gmail.com
Srujan                       8541239632            Srujanshindhe111@gmail.com
sowjanya                     8904685578            sowjanya444@gmail.com
parjanya shinde              9900700909            pparjanyya777@gmail.com
Prabhakar rao                9911415462            prabhakararao@gmail.com
Hema                         8989610588            hhemaprabhakarrao@gmail.com
Amulya                       7458961231            amulyashetty11@gmail.com

               
------- Address Book Menu---------
1. Create contact
2. Search contact
3. Edit contact
4. Delete contact
5. List all contacts
6. Save contacts
7. Exit

Enter your choice: 6
Saving and Exiting...!
*/
#include "addressbook.h" // Include the header file for address book management functions and structures

int main() 
{
    int choice;

    struct AddressBook addressBook ;// Declare an instance of AddressBook to manage contacts
    addressBook.contactCount = 0;// Initialize contact count to 0 before loading contacts from file.
	load_contacts(&addressBook);// Load existing contacts from file into the address book before displaying the menu
    
    do  // Start a do-while loop to continuously display the menu until the user chooses to exit
    {
	printf("\nAddress Book Menu:\n");
	printf("1. Add/Create contact\n"); //to add contact details
	printf("2. Search contact\n");//	to search for a contact by name
	printf("3. Edit contact\n");//	to edit the details of an existing contact
	printf("4. Delete contact\n");//	to delete a contact from the address book
	printf("5. List all contacts\n");//	to list all the contact details	
	printf("6. save contact\n");	// to save the contact details in csv file
	printf("7. Exit\n");

	printf("Enter your choice: ");//propmt the user to enter their choice
	scanf("%d", &choice);//read the user's choice and store it in the variable 'choice'

	switch (choice) // Use a switch statement to handle the user's menu choice and call the appropriate function based on the selected option 
	{
	    case 1:
		add_contact(&addressBook); // Call the function to add a new contact to the address book
		break;

	    case 2:
		search_contact(&addressBook);//	Call the function to search for a contact in the address book
		break;

	    case 3:
	    edit_contact(&addressBook, addressBook.contactCount);//	Call the function to edit an existing contact in the address book
		break;

	    case 4:
        delete_contacts(&addressBook); // Call the function to delete a contact from the address book

	    case 5:
		list_contacts(&addressBook);//	Call the function to list all contacts in the address book
		break;
		
		case 6:
		save(&addressBook);
		printf("Saving and Exiting...\n");//	Call the function to save the contacts to a file and exit the program
		break;

		case 7:
		printf("Exit");
		break;

	    default:
		printf("Invalid choice. Please try again.\n");// Handle invalid menu choices by displaying an error message and prompting the user to try again
		return 0;
	}
    } while (choice != 7);// Continue looping until the user chooses to exit (option 7)

    return 0;
}