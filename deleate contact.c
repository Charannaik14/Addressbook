#include "contact.h"
int delete_contact(AddressBook *addressbook)
{
    int match_indices[100],match_count,chosen_serial;
    while(1)
    {
        int count=1;
        int k;
        match_count=0;//initially match count is 0
        int i; 
        printf("How would you like to delete the contact details?\n1. By Name\n2. By mobile_number\n3. By Email ID\n4. Exit\n");
        scanf(" %d",&i);//take one input
        switch(i)
        {
            case 1:
            {
                char name[50];
                printf("\nEnter the contact name you want to delete: ");
                scanf(" %[^\n]",name);
                int found=0;
                for(int j=0; j<addressbook->contact_count; j++)//for loop can continuasly run
                {
                    if(strcmp(addressbook->contact_details[j].Name,name)==0)//check name is found or not
                    {
                        match_indices[match_count++]=j;//same name is there or not check if same name store all
                        found=1;
                    }
                }
                if(found==0)
                {
                    printf("\nname is not found\n");
                    break;
                }
                if(match_count==1)//if match count 1 directly print
                {
                    //directly you can delete
                    int index=match_indices[0];//one only one index it can store
                    printf("Contact Details:\nName:%s\nPhone:%s\n Email:%s\n",
                    addressbook->contact_details[index].Name,
                    addressbook->contact_details[index].Mobile_number,
                    addressbook->contact_details[index].Mail_ID);//print found name all detailes
                    int df;
                    printf("\nconfirm you can delete\n1.yes\n2.no\n");//give one option delect or not
                    scanf(" %d",&df);
                    if(df==1)
                    {
                        for(int k=index; k<addressbook->contact_count-1; k++)
                        {
                            addressbook->contact_details[k]=addressbook->contact_details[k+1];
                        }
                        addressbook->contact_count--;//count will be decrease
                        printf("\nsucessfully delecte\n");
                    }

                    
                }
                else
                {
                    //multiple name is found
                    for(int j=0; j<match_count; j++)//multiple name is found else block will be excicuted
                    {
                        printf("\n----- Contact Details -----\n");
                        printf("Name       : %s\n", addressbook->contact_details[match_indices[j]].Name);
                        printf("Phone      : %s\n", addressbook->contact_details[match_indices[j]].Mobile_number);
                        printf("Email      : %s\n", addressbook->contact_details[match_indices[j]].Mail_ID);
                        printf("---------------------------\n");//print all multiple name
                    }
                    printf("\nPlease choose one serial number: ");
                    scanf(" %d",&chosen_serial);//in multiple name choose one sI no
                    if (chosen_serial < 1 || chosen_serial > match_count) {
                        printf("Invalid choice, please select valid choice to delete\n");//aney invalid option can chek and print
                        break;
                    }
                    int delete_index = match_indices[chosen_serial - 1];
                    int ws;
                    printf("confirm you can delete:\n1.yes\n2.no\n");//say confirm delect or not
                    scanf(" %d",&ws);
                    if(ws==1)//user give one enter the if condtion
                    {
                        for(int k=delete_index; k<addressbook->contact_count-1; k++)
                        {
                            addressbook->contact_details[k]=addressbook->contact_details[k+1];
                        }
                        addressbook->contact_count--;//count will decrease;
                        printf("\nsucessfully delete\n");
                    }


                }
            }
            break;
            

            case 2:
            {
                char mobilenumber[50];
                printf("\nEnter the specific mobile number to delete: ");
                scanf(" %[^\n]",mobilenumber);//enter the mobile number
                int found=0;
                for(int j=0; j<addressbook->contact_count; j++)
                {
                    if(strcmp(addressbook->contact_details[j].Mobile_number,mobilenumber)==0)
                    {
                        printf("\nMobile number is found:\n");
                        printf("Name  : %s\n",  addressbook->contact_details[j].Name);
                        printf("Phone : %s\n",  addressbook->contact_details[j].Mobile_number);
                        printf("Email : %s\n",  addressbook->contact_details[j].Mail_ID);
                        printf("----------------------------------------\n");//print the mobile number is found all the detailes
                        int log;
                        printf("confirm you can delete:\n1.yes\n2.no\n");
                        scanf(" %d",&log);
                        if(log==1)
                        {
                            for (int k = j; k < addressbook->contact_count - 1; k++)//mobile number is found count the for loop and decrease the count value
                            {
                                addressbook->contact_details[k] = addressbook->contact_details[k + 1];
                            }
                            addressbook->contact_count--;//count will decrease
                            found = 1;
                            printf("\nAll contact details have been deleted successfully.\n");
                            
                        }
                        break;
                    }
                }
                if(found==0)//not found
                {
                    printf("mobile number is not found\n");
                }
            }
            break;

            case 3:
            {
                char email_id[50];
                printf("\nPlease enter the email ID of the contact you want to delete: ");
                scanf(" %[^\n]",email_id);
                int found=0;
                for(int j=0; j<addressbook->contact_count; j++)
                {
                    if(strcmp(addressbook->contact_details[j].Mail_ID,email_id)==0)
                    {
                        printf("\nEmail ID is found:\n");
                        printf("Name  : %s\n",  addressbook->contact_details[j].Name);
                        printf("Phone : %s\n",  addressbook->contact_details[j].Mobile_number);
                        printf("Email : %s\n",  addressbook->contact_details[j].Mail_ID);
                        printf("----------------------------------------\n");
                        int wq;
                        printf("confirm you can delete:\n1.yes\n2.no\n");
                        scanf(" %d",&wq);
                        if(wq==1)
                        {
                            for (int k = j; k < addressbook->contact_count - 1; k++)
                            {
                                addressbook->contact_details[k] = addressbook->contact_details[k + 1];//delect the perticular contact
                            }
                            addressbook->contact_count--;
                            found = 1;
                            printf("Deleted the complete contact details.\n");
                            
                        }
                        break;
                    }
                }
                if(!found)
                {
                    printf("mail_id is not found\n");
                }
            }
            break;

            case 4:
            printf("than you.\n");
            count=0;
            break;

            default:
            printf("Invalid input!\n");

            printf("one more attemts you want\n1.yes\n0.no");
            scanf(" %d",&i);
            
        }
        if(count==0)
        break;
    }
    return 0;
   
}