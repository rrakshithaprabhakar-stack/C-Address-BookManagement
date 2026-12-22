#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include"addressbook.h"

void list_contacts(struct AddressBook *addressBook)
{
    if (addressBook->contactCount == 0)
    {
        printf("No contacts available.\n");
        return;
    }

    // Sort by name
    for (int i = 0; i < addressBook->contactCount - 1; i++)
    {
        for (int j = i + 1; j < addressBook->contactCount; j++)
        {
            if (strcmp(addressBook->contacts[i].name,
                       addressBook->contacts[j].name) > 0)
            {
                struct Contact temp = addressBook->contacts[i];
                addressBook->contacts[i] = addressBook->contacts[j];
                addressBook->contacts[j] = temp;
            }
        }
    }

    printf("\n*----*----------------------*--------------*------------------------------*\n");
    printf("| %-2s | %-20s | %-12s | %-28s |\n", "No", "Name", "Phone", "Email");
    printf("*----*----------------------*--------------*------------------------------*\n");

    for (int i = 0; i < addressBook->contactCount; i++)
    {
        printf("| %-2d | %-20.20s | %-12.12s | %-28.28s |\n",
               i + 1,
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);

        printf("*----*----------------------*--------------*------------------------------*\n");
    }
}