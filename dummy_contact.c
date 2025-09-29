#include "contact.h"
// Dummy contact data
static Contact dummyContacts[] = {          // static used for save data segment
    {1,"Pankaj Patil", "7276723799", "pankaj@gmail.com"},
    {2,"Msdhoni", "1234567890", "mahi@gmail.com"},
    {3,"Ajinkya", "9356773090", "ajinkya@g.com"},
    {4,"Sushilkumar", "1112223333", "bob@company.com"},
    {5,"Jay", "4445556666", "jay@company.com"},
    {6,"Sahil", "7778889999", "ab@example.com"},
    {7,"Ajinkya", "6665554444", "aju@police.com"},
    {8,"Ram", "3334445555", "ram@gmail.com"},
    {9,"Harsh", "2223334444", "harsh@kop.com"},
    {10,"Pranav", "5556667777", "datta@sut.com"},
    {11,"Swapnil", "8889990000", "balu@gmail.com"},
    {12,"Krishna","6343232337","ronaldo@gmail.com"},
};

void initialize(AddressBook *addressBook) 
{
    // assign 0 to addressBook->contactCount
   // cal size of dummyContacts (10)
   //run a loop for size of dummyContacts (10 time)
        //1. copy dummyContacts[index] to addressbook->contacts[index]
        //2. inc (addressBook->contactCount)++   
    
        addressBook->contactCount=0;
        int size=sizeof(dummyContacts)/sizeof(dummyContacts[0]);
        for(int i=0;i<size;i++)
        {
            addressBook->contacts[i]=dummyContacts[i];
            addressBook->contactCount++;
        }
}