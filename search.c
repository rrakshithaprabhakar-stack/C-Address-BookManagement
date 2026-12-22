
#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include"addressbook.h"
 
// Convert string to lowercase for comparison
void toLower(char *str)
{
    for(int i = 0; str[i]; i++)
        str[i] = tolower(str[i]);
}
 
// Trim whitespace
void trim(char *str)
{
    int len = strlen(str);
    while(len > 0 && isspace(str[len-1]))
        str[--len] = '\0';
}
 
// ==================== SEARCH FUNCTION ====================
void search_contact(struct AddressBook *addressBook)
{
    if(addressBook->contactCount == 0)
    {
        printf("No contacts available!\n");
        return;
    }
 
    int choice;
    printf("\nSearch By:\n");
    printf("1. Name:\n");
    printf("Phone:\n");
    printf("Email:\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    getchar();
 
    char keyword[50];
    char temp[50];
    int matches[100];
    int matchCount = 0;
 
    printf("\nEnter search keyword: ");
    fgets(keyword, sizeof(keyword), stdin);
    trim(keyword);
    
    strcpy(temp, keyword);
    toLower(temp);
 
    // Find all matching contacts
    for(int i = 0; i < addressBook->contactCount; i++)
    {
        char contactData[100];
        
        if(choice == 1)
        {
            strcpy(contactData, addressBook->contacts[i].name);
        }
        else if(choice == 2)
        {
            strcpy(contactData, addressBook->contacts[i].phone);
        }
        else if(choice == 3)
        {
            strcpy(contactData, addressBook->contacts[i].email);
        }
        else
        {
            printf("Invalid choice!\n");
            return;
        }
 
        toLower(contactData);
        
        // Partial match using strstr
        if(strstr(contactData, temp) != NULL)
        {
            matches[matchCount] = i;
            matchCount++;
        }
    }
 
    // Display results
    if(matchCount == 0)
    {
        printf("No contacts found!\n");
        return;
    }
 
    printf("\n***********************************************************\n");
    printf("Found %d contact(s):\n\n", matchCount);
 
    for(int i = 0; i < matchCount; i++)
    {
        int idx = matches[i];
        printf("%d. Name  : %s\n", i+1, addressBook->contacts[idx].name);
        printf("   Phone : %s\n", addressBook->contacts[idx].phone);
        printf("   Email : %s\n", addressBook->contacts[idx].email);
        printf("-----------------------------------------------------------\n");
    }
}