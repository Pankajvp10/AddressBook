#include "contact.h"

int main()
{
    AddressBook addressbook;
    load_contacts(&addressbook);
    // initialize(&addressbook);
    int option;
    do
    {
        printf("Address Book Menu:\n1. for list Contacts\n2. for Create Contact\n3. for Search Contact\n4. for Edit Contact\n5. for Delete Contact\n6. for Save\n7.Exit\n");
        printf("Enter the option:");
        scanf("%d",&option);
        switch (option)
        {
        case 1:
            listContacts(&addressbook);
            break;
        case 2:
            createContact(&addressbook);
            break;
        case 3:
            searchContact(&addressbook);
            break;
        case 4:
            editContact(&addressbook);
            break;
        case 5:
            deleteContact(&addressbook);
            break;
        case 6:
            save_contacts(&addressbook);
            printf("Contact saved successfully.\n");
            break;
        case 7:
        printf("Exiting AddressBook!\n");
        break;
        default:
            printf("Enter valide option.\n");
            break;
        }
    } while (option!=7);
    return 0;
}
