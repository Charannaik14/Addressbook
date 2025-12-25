#include "contact.h" 
void sort_contacts(AddressBook *addressbook)
{
    for(int i=0; i<addressbook->contact_count-1; i++)
    {
        for(int j=i+1; j<addressbook->contact_count; j++)
        {
            if(strcmp(addressbook->contact_details[i].Name,addressbook->contact_details[j].Name)>0)
            {
                Contacts temp =addressbook->contact_details[i];
                addressbook->contact_details[i]=addressbook->contact_details[j];
                addressbook->contact_details[j]=temp;
                
            }
        }
    }
}

