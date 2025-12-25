#include "contact.h"
int create_contact(AddressBook *addressbook)
{
    int i=1;
    while(i)
    {
        while(1)
        {
            char name[50];
            printf("\nEnter the name: ");
            scanf(" %[^\n]",name);//take a input from user
            if(!valid_name(name))//check the valid or not
            {
                continue; 
            }
           strcpy(addressbook->contact_details[addressbook->contact_count].Name,name);//name is valid copy
           break;
        }
        while(1)
        {
            char mobilenumber[100];
            printf("\nEnter the mobile number: ");
            scanf(" %[^\n]",mobilenumber);//take input from user
            if(!valid_mobile(mobilenumber))//chech valid or not
            {
                continue;
            }
            if(!duplicate_mobile(mobilenumber,addressbook))//duplicate also check,name is duplicate back to again mobilenumber
            {
                continue;
            }
            strcpy(addressbook->contact_details[addressbook->contact_count]. Mobile_number,mobilenumber);//both condition are not ture copy here
            break;
        }
        while(1)
        {
            char email_id[50];
            printf("\nEnter the email ID: ");
            scanf(" %[^\n]",email_id);//take a input here
            if(!valid_email(email_id))//check the email id 
            {
              continue;
            }
            if(!duplicate_email(email_id,addressbook))//duplicate email id
            {
                continue;
            }
            strcpy(addressbook->contact_details[addressbook->contact_count].Mail_ID,email_id);//copy here
            break;
        }
       addressbook->contact_count++;//increment 
       printf("\nDo you want to add another contact?\n1. Yes\n0. No\n");//choose if you add another contact or not
       printf("\npls select one option: ");
       scanf(" %d",&i);

    }
}