#include "contact.h"

void listContacts(AddressBook *addressBook)
{
    // define
    for (int i = 0; i < addressBook->contactCount; i++)
    {
        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
    }
}

void createContact(AddressBook *addressBook)
{
    char name[50];
    char phone[20];
    char email[30];
    printf("Enter Name: ");
    scanf(" %[^\n]", name);
    validate_name(addressBook, name);
    printf("Enter the contact number: ");
    scanf(" %s", phone);
    validate_phone(addressBook, phone);
    search_phone(addressBook, phone);
    printf("Enter the email address: ");
    scanf(" %s", email);
    validate_email(addressBook, email);
    search_email(addressBook, email);
    addressBook->contacts[addressBook->contactCount].sr = (addressBook->contactCount) + 1;
    strcpy(addressBook->contacts[addressBook->contactCount].name, name);
    strcpy(addressBook->contacts[addressBook->contactCount].phone, phone);
    strcpy(addressBook->contacts[addressBook->contactCount].email, email);
    addressBook->contactCount++;
    printf("Contact created Successfully.\n");
}

void searchContact(AddressBook *addressBook)
{
    char name[10];
    char phone[20];
    char email[30];
    int op;
    do
    {
        printf("Choose option to search:\n1.Search by Name\n2.Search by phone\n3.Search by Email\n4.for Exit\n");
        printf("Enter the option: ");
        scanf(" %d", &op);
        switch (op)
        {
        case 1:
            int flag = 0, i = 0;
            printf("Enter Name to search: ");
            scanf(" %[^\n]", name);
            validate_name(addressBook,name);
            for (i = 0; i < addressBook->contactCount; i++)
            {
                if (strcmp(name, addressBook->contacts[i].name) == 0)
                {
                    flag = 1;
                    printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                }
            }
            if (flag == 0)
            {
                printf("Not found.\n");
            }
            break;

        case 2: 
            int flag1 = 0;
            i = 0;
            printf("Enter phone to search: ");
            scanf(" %[^\n]", phone);
            validate_phone(addressBook, phone);
            for (i = 0; i < addressBook->contactCount; i++)
            {
                if (strcmp(phone, addressBook->contacts[i].phone) == 0)
                {
                    flag1 = 1;
                    printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                }
            }
            if (flag1 == 0)
            {
                printf("Not found.\n");
            }
            break;

        case 3:
            int flag2 = 0;
            i = 0;
            printf("Enter email to search: ");
            scanf(" %[^\n]", email);
            validate_email(addressBook, email);
            for (i = 0; i < addressBook->contactCount; i++)
            {
                if (strcmp(email, addressBook->contacts[i].email) == 0)
                {
                    flag2 = 1;
                    printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                }
            }
            if (flag2 == 0)
            {
                printf("Not found.\n");
            }
            break;

        case 4:
            printf("Visit again! Thank you\n");
            break;

        default:
            printf("Invalid input\n");
            break;
        }
    } while (op != 4);
}

void editContact(AddressBook *addressBook)
{
    char name[50], phone[20], email[50], name1[50], phone1[20], email1[50];
    int flag = 0, sr, op;
    do
    {
        printf("Choose option to Edit: \n1. Edit Name\n2. Edit Phone\n3. Edit Email\n4. Exit\nEnter the option: ");
        scanf("%d", &op);
        switch (op)
        {
        case 1:
            int count1 = 0;
            printf("Search Name to Edit: ");
            scanf(" %[^\n]", name);
            validate_name(addressBook, name);
            for (int i = 0; i < addressBook->contactCount; i++)
            {
                if (strcmp(name, addressBook->contacts[i].name) == 0)
                {
                    count1++;
                }
            }
            if (count1 == 1)
            {
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(name, addressBook->contacts[i].name) == 0)
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        printf("Enter Name to update: ");
                        scanf(" %[^\n]", name1);
                        validate_name(addressBook, name1);
                        strcpy(addressBook->contacts[i].name, name1);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        break;
                    }
                }
            }
            else if (count1 > 1)
            {
                printf("%d Contacts found.\n", count1);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(name, addressBook->contacts[i].name) == 0)
                    {
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    }
                }
                printf("Select Serial number to Edit: ");
                scanf("%d", &sr);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    flag = 0;
                    if ((sr == addressBook->contacts[i].sr) && (strcmp(name, addressBook->contacts[i].name) == 0))
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        printf("Enter Name to update: ");
                        scanf(" %[^\n]", name1);
                        validate_name(addressBook, name1);
                        strcpy(addressBook->contacts[i].name, name1);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        break;
                    }
                    else
                    {
                        flag = 1;
                    }
                }
                if (flag == 1)
                {
                    printf("Selected Serial number not found\n");
                }
            }
            else if (count1 == 0)
            {
                printf("Not found.\n");
            }
            break;

        case 2:
            int count2 = 0;
            printf("Search Phone to Edit: ");
            scanf(" %[^\n]", phone);
            validate_phone(addressBook, phone);
            for (int i = 0; i < addressBook->contactCount; i++)
            {
                if (strcmp(phone, addressBook->contacts[i].phone) == 0)
                {
                    count2++;
                }
            }
            if (count2 == 1)
            {
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(phone, addressBook->contacts[i].phone) == 0)
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        printf("Enter Phone to update: ");
                        scanf(" %[^\n]", phone1);
                        validate_phone(addressBook, phone1);
                        search_phone(addressBook,phone1);
                        strcpy(addressBook->contacts[i].phone, phone1);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        break;
                    }
                }
            }
            else if (count2 > 1)
            {
                printf("%d Contacts found.\n", count2);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(phone, addressBook->contacts[i].phone) == 0)
                    {
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    }
                }
                printf("Select Serial number to Edit: ");
                scanf("%d", &sr);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    flag = 0;
                    if ((sr == addressBook->contacts[i].sr) && (strcmp(phone, addressBook->contacts[i].phone) == 0))
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        printf("Enter Phone to update: ");
                        scanf(" %[^\n]", phone1);
                        validate_phone(addressBook, phone1);
                        strcpy(addressBook->contacts[i].phone, phone1);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        break;
                    }
                    else
                    {
                        flag = 1;
                    }
                }
                if (flag == 1)
                {
                    printf("Selected Serial number not found\n");
                }
            }
            else if (count2 == 0)
            {
                printf("Not found.\n");
            }
            break;

        case 3:
            int count3 = 0;
            printf("Search Email id to Edit: ");
            scanf(" %[^\n]", email);
            validate_email(addressBook, email);
            for (int i = 0; i < addressBook->contactCount; i++)
            {
                if (strcmp(email, addressBook->contacts[i].email) == 0)
                {
                    count3++;
                }
            }
            if (count3 == 1)
            {
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(email, addressBook->contacts[i].email) == 0)
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        printf("Enter Email id to update: ");
                        scanf(" %[^\n]", email1);
                        validate_email(addressBook, email1);
                        strcpy(addressBook->contacts[i].email, email1);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        break;
                    }
                }
            }
            else if (count3 > 1)
            {
                printf("%d Contacts found.\n", count3);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(email, addressBook->contacts[i].email) == 0)
                    {
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    }
                }
                printf("Select Serial number to Edit: ");
                scanf("%d", &sr);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    flag = 0;
                    if ((sr == addressBook->contacts[i].sr) && (strcmp(email, addressBook->contacts[i].email) == 0))
                    {
                        printf("Contact found.\nContact data:\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        printf("Enter Email id to update: ");
                        scanf(" %[^\n]", email1);
                        validate_email(addressBook, email1);
                        strcpy(addressBook->contacts[i].email, email1);
                        printf("Data updated successflly.\nUpdated data.\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    }
                    else
                    {
                        flag = 1;
                    }
                }
                if (flag == 1)
                {
                    printf("Selected Serial number not found\n");
                }
            }

            else if (count3 == 0)
            {
                printf("Not found.\n");
            }
            break;
        case 4:
            printf("Exiting Edit Contact. Goodbye!\n");
            break;

        default:
            printf("Invalid input.\n");
            break;
        }

    } while (op != 4);
}

void deleteContact(AddressBook *addressBook)
{
    char name[50], phone[20], email[50], address[50];
    int choice, sr, flag = 0, count = 0, op;
    do
    {
        printf("Choose option to Delete: \n1. Delete by Name\n2. Delete by Phone\n3. Delete by Email id\n4.for Exit\nEnter the option: ");
        scanf("%d", &op);
        switch (op)
        {
        case 1:
            count = 0, flag = 0;
            ;
            printf("Enter the Name to delete Contact: ");
            scanf(" %[^\n]", name);
            validate_name(addressBook, name);
            for (int i = 0; i < addressBook->contactCount; i++)
            {
                if (strcmp(name, addressBook->contacts[i].name) == 0)
                {
                    flag++;
                }
            }
            if (flag == 1)
            {
                printf("Contact found.\n");
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(name, addressBook->contacts[i].name) == 0)
                    {
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    }
                }
                printf("Enter your Choice.\nPress\t1->DELETE\t0->CANCLE\n");
                scanf("%d", &choice);
                if (choice == 1)
                {
                    for (int i = 0; i < addressBook->contactCount; i++)
                    {
                        if (strcmp(name, addressBook->contacts[i].name) == 0)
                        {
                            for (int j = i; j < addressBook->contactCount; j++)
                            {
                                (addressBook->contacts[j + 1].sr)--;
                                addressBook->contacts[j] = addressBook->contacts[j + 1];
                            }
                            (addressBook->contactCount)--;
                            break;
                        }
                    }
                    printf("Contact deleted successfully.\n");
                }
                else if (choice == 0)
                {
                    printf("Contact not Deleted\n");
                }
                else
                {
                    printf("Wrong Choice entered!\nContact not Deleted.\n");
                }
            }

            else if (flag > 1)
            {
                printf("%d Contacts found.\n", flag);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(name, addressBook->contacts[i].name) == 0)
                    {
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    }
                }
                printf("Select Serial number to Delete: ");
                scanf("%d", &sr);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if ((sr == addressBook->contacts[i].sr) && (strcmp(name, addressBook->contacts[i].name) == 0))
                    {
                        printf("Contact found.\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        break;
                    }
                }
                for (int k = 0; k < addressBook->contactCount; k++)
                {
                    count = 0;
                    if ((sr == addressBook->contacts[k].sr) && (strcmp(name, addressBook->contacts[k].name) == 0))
                    {
                        printf("Enter your Choice.\nPress\t1->DELETE\t\t0->CANCLE\n");
                        scanf("%d", &choice);
                        if (choice == 1)
                        {
                            for (int i = 0; i < addressBook->contactCount; i++)
                            {
                                if ((sr == addressBook->contacts[i].sr) && (strcmp(name, addressBook->contacts[i].name) == 0))
                                {
                                    for (int j = i; j < addressBook->contactCount; j++)
                                    {
                                        (addressBook->contacts[j + 1].sr)--;
                                        addressBook->contacts[j] = addressBook->contacts[j + 1];
                                    }
                                    (addressBook->contactCount)--;
                                    break;
                                }
                            }
                            printf("Contact deleted successfully.\n");
                        }
                        else if (choice == 0)
                        {
                            printf("Contact not Deleted\n");
                        }
                        else
                        {
                            printf("Wrong Choice entered!\nContact not Deleted.\n");
                        }
                        break;
                    }
                    else
                    {
                        count = 1;
                    }
                }
                if (count == 1)
                {
                    printf("You Selected wrong Serial number.\nNot found!\n");
                }
            }

            else
            {
                printf("Contact not found.\n");
            }
            break;

        case 2:
            flag = 0;
            count = 0;
            printf("Enter the Phone to delete Contact: ");
            scanf(" %[^\n]", phone);
            validate_phone(addressBook, phone);
            for (int i = 0; i < addressBook->contactCount; i++)
            {
                if (strcmp(phone, addressBook->contacts[i].phone) == 0)
                {
                    flag++;
                }
            }
            if (flag == 1)
            {
                printf("Contact found.\n");
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(phone, addressBook->contacts[i].phone) == 0)
                    {
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        break;
                    }
                }
                printf("Enter your Choice.\nPress\t1->DELETE\t0->CANCLE\n");
                scanf("%d", &choice);
                if (choice == 1)
                {
                    for (int i = 0; i < addressBook->contactCount; i++)
                    {
                        if (strcmp(phone, addressBook->contacts[i].phone) == 0)
                        {
                            for (int j = i; j < addressBook->contactCount; j++)
                            {
                                (addressBook->contacts[j + 1].sr)--;
                                addressBook->contacts[j] = addressBook->contacts[j + 1];
                            }
                            (addressBook->contactCount)--;
                            break;
                        }
                    }
                    printf("Contact deleted successfully.\n");
                }
                else if (choice == 0)
                {
                    printf("Contact not Deleted\n");
                }
                else
                {
                    printf("Wrong Choice entered!\nContact not Deleted.\n");
                }
            }

            else if (flag > 1)
            {
                printf("%d Contacts found.\n", flag);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(phone, addressBook->contacts[i].phone) == 0)
                    {
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    }
                }
                printf("Select Serial number to Delete: ");
                scanf("%d", &sr);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if ((sr == addressBook->contacts[i].sr) && (strcmp(phone, addressBook->contacts[i].phone) == 0))
                    {
                        printf("Contact found.\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    }
                }
                for (int k = 0; k < addressBook->contactCount; k++)
                {
                    count = 0;
                    if ((sr == addressBook->contacts[k].sr) && (strcmp(phone, addressBook->contacts[k].phone) == 0))
                    {
                        printf("Enter your Choice.\nPress 1->DELETE\t0->CANCLE\n");
                        scanf("%d", &choice);
                        if (choice == 1)
                        {
                            for (int i = 0; i < addressBook->contactCount; i++)
                            {
                                if ((sr == addressBook->contacts[i].sr) && (strcmp(phone, addressBook->contacts[i].phone) == 0))
                                {
                                    for (int j = i; j < addressBook->contactCount; j++)
                                    {
                                        (addressBook->contacts[j + 1].sr)--;
                                        addressBook->contacts[j] = addressBook->contacts[j + 1];
                                    }
                                    (addressBook->contactCount)--;
                                    break;
                                }
                            }
                            printf("Contact deleted successfully.\n");
                        }
                        else if (choice == 0)
                        {
                            printf("Contact not Deleted\n");
                        }
                        else
                        {
                            printf("Wrong Choice entered!\nContact not Deleted.\n");
                        }
                        break;
                    }
                    else
                    {
                        count = 1;
                    }
                }
                if (count == 1)
                {
                    printf("Selected Serial number not found\n");
                }
            }

            else
            {
                printf("Contact not found.\n");
            }
            break;

        case 3:
            flag = 0, count = 0;
            printf("Enter the Email id to delete Contact: ");
            scanf(" %[^\n]", email);
            validate_email(addressBook, email);
            for (int i = 0; i < addressBook->contactCount; i++)
            {
                if (strcmp(email, addressBook->contacts[i].email) == 0)
                {
                    flag++;
                }
            }
            if (flag == 1)
            {
                printf("Contact found.\n");
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(email, addressBook->contacts[i].email) == 0)
                    {
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        break;
                    }
                }
                printf("Enter your Choice.\nPress 1->DELETE\t0->CANCLE\n");
                scanf("%d", &choice);
                if (choice == 1)
                {
                    for (int i = 0; i < addressBook->contactCount; i++)
                    {
                        if (strcmp(email, addressBook->contacts[i].email) == 0)
                        {
                            for (int j = i; j < addressBook->contactCount; j++)
                            {
                                (addressBook->contacts[j + 1].sr)--;
                                addressBook->contacts[j] = addressBook->contacts[j + 1];
                            }
                            (addressBook->contactCount)--;
                            break;
                        }
                    }
                    printf("Contact deleted successfully.\n");
                }
                else if (choice == 0)
                {
                    printf("Contact not Deleted\n");
                }
                else
                {
                    printf("Wrong Choice entered!\nContact not Deleted.\n");
                }
            }

            else if (flag > 1)
            {
                printf("%d Contacts found.\n", flag);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if (strcmp(email, addressBook->contacts[i].email) == 0)
                    {
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    }
                }
                printf("Select Serial number to Delete: ");
                scanf("%d", &sr);
                for (int i = 0; i < addressBook->contactCount; i++)
                {
                    if ((sr == addressBook->contacts[i].sr) && (strcmp(email, addressBook->contacts[i].email) == 0))
                    {
                        printf("Contact found.\n");
                        printf("%d %s %s %s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                        break;
                    }
                }
                for (int k = 0; k < addressBook->contactCount; k++)
                {
                    count = 0;
                    if ((sr == addressBook->contacts[k].sr) && (strcmp(email, addressBook->contacts[k].email) == 0))
                    {
                        printf("Enter your Choice.\nPress 1->DELETE\t0->CANCLE\n");
                        scanf("%d", &choice);
                        if (choice == 1)
                        {
                            for (int i = 0; i < addressBook->contactCount; i++)
                            {
                                if ((sr == addressBook->contacts[i].sr) && (strcmp(email, addressBook->contacts[i].email) == 0))
                                {
                                    for (int j = i; j < addressBook->contactCount; j++)
                                    {
                                        (addressBook->contacts[j + 1].sr)--;
                                        addressBook->contacts[j] = addressBook->contacts[j + 1];
                                    }
                                    (addressBook->contactCount)--;
                                    break;
                                }
                            }
                            printf("Contact deleted successfully.\n");
                        }
                        else if (choice == 0)
                        {
                            printf("Contact not Deleted\n");
                        }
                        else
                        {
                            printf("Wrong Choice entered!\nContact not Deleted.\n");
                        }
                        break;
                    }
                    else
                    {
                        count = 1;
                    }
                }
                if (count == 1)
                {
                    printf("Selected Serial number not found\n");
                }
            }

            else
            {
                printf("Contact not found.\n");
            }
            break;
        case 4:
            printf("Exiting Delete Contact. Goodbye!\n");
            break;

        default:
            printf("Invalid input.\n");
            break;
        }
    } while (op != 4);
}

void validate_name(AddressBook *addressBook, char name[])
{
    int flag = 0;
    for (int i = 0; name[i] != '\0'; i++)
    {
        if (isalpha(name[i]) != 0 || name[i] == ' ')
        {
            continue;
        }
        else
        {
            flag = 1;
            break;
        }
    }
    if (flag == 1)
    {
        printf("Enter valid name: ");
        scanf(" %[^\n]", name);
        validate_name(addressBook, name);
    }
}
void validate_phone(AddressBook *addressBook, char contact[])
{
    int size = strlen(contact);
    int flag = 0;
    
    for (int i = 0; contact[i] != '\0'; i++)
    {
        if (contact[i] >= '0' && contact[i] <= '9' && size == 10  && contact[0]!='0')
        {
            continue;
        }
        else
        {
            flag = 1;
            break;
        }
    }
    if (flag == 1 )
    {
        printf("Enter the valid number: ");
        scanf("%s", contact);
        validate_phone(addressBook, contact);
    }
}

void validate_email(AddressBook *addressBook, char email[])
{
    int flag = 0, count = 0, flag1 = 0, flag2 = 0;
    int size = strlen(email);
    for (int i = 0; email[i] != '\0'; i++)
    {
        if (email[i] == '@')
        {
            count++;
        }

        if (email[size - 1] == 'm' && email[size - 2] == 'o' && email[size - 3] == 'c' && email[size - 4] == '.')
        {
            flag = 1;
        }
        if (email[i] == '@' && (email[i + 1] >= 'a' && email[i + 1] <= 'z'))
        {
            flag2 = 1;
        }
    }
    if (email[0] >= 'a' && email[0] <= 'z')
    {
        flag1 = 1;
    }
    if (flag == 1 && flag1 == 1 && flag2 == 1 && count == 1)
    {
        return;
    }
    else
    {
        printf("Enter valid email: ");
        scanf(" %s", email);
        validate_email(addressBook, email);
    }
}

void search_phone(AddressBook *addressBook, char phone[])
{
    int flag = 0;
    for (int i = 0; i < addressBook->contactCount; i++)
    {
        if (strcmp(phone, addressBook->contacts[i].phone) == 0)
        {
            flag = 1;
            break;
        }
    }
    if (flag == 0)
    {
        return;
    }
    else
    {
        printf("Contact number Already exists!\nEnter another Contact number: ");
        scanf(" %[^\n]", phone);
        validate_phone(addressBook, phone);
        search_phone(addressBook, phone);
    }
}

void search_email(AddressBook *addressBook, char email[])
{
    int flag = 0;
    for (int i = 0; i < addressBook->contactCount; i++)
    {
        if (strcmp(email, addressBook->contacts[i].email) == 0)
        {
            flag = 1;
            break;
        }
    }
    if (flag == 0)
    {
        return;
    }
    else
    {
        printf("Email id Already exists!\nEnter another Email id: ");
        scanf(" %[^\n]", email);
        validate_email(addressBook, email);
        search_email(addressBook, email);
    }
}

    void save_contacts(AddressBook * addressBook)
    {
        FILE *fptr = fopen("Contacts.csv", "w");
        if (fptr == NULL)
        {
            printf("Error, File not found!");
        }
        fprintf(fptr, "#%d\n", addressBook->contactCount);
        for (int i = 0; i < addressBook->contactCount; i++)
        {
            fprintf(fptr, "%d %s,%s,%s\n", addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
        }
        fclose(fptr);
    }

    void load_contacts(AddressBook * addressBook)
    {
        FILE *fptr = fopen("Contacts.csv", "r");
        if (fptr == NULL)
        {
            printf("Error, File not found!");
        }
        fscanf(fptr, "#%d\n", &addressBook->contactCount);
        for (int i = 0; i < addressBook->contactCount; i++)
        {
            fscanf(fptr, "%d %[^,],%[^,],%[^\n]", &addressBook->contacts[i].sr, addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
        }
        fclose(fptr);
    }

