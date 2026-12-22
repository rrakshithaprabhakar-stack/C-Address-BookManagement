#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include"addressbook.h"

int valid_name(char *name) {
    int i=0;
    while(name[i]) {
        if((name[i] >= 'A' && name[i] <= 'Z') || (name[i] >= 'a' && name[i] <= 'z') || name[i] == ' ')
            i++;
        else
            return 0;
    }
    return 1;
}

int valid_phone(char *phone)
{
    if (phone == NULL || strlen(phone) != 10)
        return 0;

    for (int i = 0; phone[i] != '\0'; i++) {
        if (!isdigit((unsigned char)phone[i]))
            return 0;
    }
    return 1;
}
/*
        {"john@gmail.com", "Valid: standard email", 1},
        {"user123@yahoo.com", "Valid: with numbers", 1},
        {"a@b.com", " Valid: minimal email", 1}
*/
int valid_email(char *email)
{
    if (!email || strlen(email) == 0) return 0;
    if (strchr(email, ' ')) return 0;

    for (int i = 0; email[i]; i++) {
        if (isupper((unsigned char)email[i])) return 0;
    }

    char *at = strchr(email, '@');
    if (!at || at == email) return 0;

    char *dot = strchr(at + 1, '.');
    if (!dot || dot == at + 1 || dot[1] == '\0') return 0;

    if (strcmp(dot, ".com") != 0) return 0;

    return 1;
}

/* Duplicate Checking */

int duplicate_phone(struct AddressBook *addressBook, char *phone) {
    for (int i = 0; i < addressBook->contactCount; i++) {
        if (strcmp(addressBook->contacts[i].phone, phone) == 0)
            return 1;
    }
    return 0;
}

int duplicate_email(struct AddressBook *addressBook, char *email) {
    for (int i = 0; i < addressBook->contactCount; i++) {
        if (strcmp(addressBook->contacts[i].email, email) == 0)
            return 1;
    }
    return 0;
}

/* add contact function */

void add_contact(struct AddressBook *addressBook) {
    char name[50], phone[15], email[50];

    /* name  */
    while (1) {
        printf("Enter Name: ");
        scanf(" %[^\n]", name);

        if (!valid_name(name)) {
            printf(" Invalid Name! Try again.\n");
            continue;
        }
        break;
    }

    /* phone */
    while (1) {
        printf("Enter Phone: ");
        scanf("%s", phone);

        if (!valid_phone(phone)) {
            printf("Invalid Phone! Try again.\n");
            continue;
        }

        if (duplicate_phone(addressBook, phone)) {
            printf("Phone already exists! Try again.\n");
            continue;
        }

        break;
    }

    /* email  */
    while (1) {
        printf("Enter Email: ");
        scanf("%s", email);

        if (!valid_email(email)) {
            printf("Invalid Email! Try again.\n");
            continue;
        }

        if (duplicate_email(addressBook, email)) {
            printf(" Email already exists! Try again.\n");
            continue;
        }

        break;
    }

    /* store */
    int i = addressBook->contactCount;

    strcpy(addressBook->contacts[i].name, name);
    strcpy(addressBook->contacts[i].phone, phone);
    strcpy(addressBook->contacts[i].email, email);

    addressBook->contactCount++;

    printf(" Contact Added Successfully!\n");

    char again;  
    printf("Do you want to add another contact? (y/n): ");
    scanf(" %c", &again);
    if(again == 'y' || again == 'Y') {
        add_contact(addressBook);
    }
    

}