#include "contact.h"
int search_contacts(AddressBook *addressbook)
{
    int found,match_indices[100],match_count,chosen_serial;
    int i=1;
    while(i)
    {
        match_count=0;//match count is zero
        int count=0;
        int opt;
        printf("what base you can search\n1.name\n2.mobile number\n3.mail id\n4.exit\n");
        printf("\nplease select one option: \n");
        scanf(" %d",&opt);
        switch(opt)
        {
            case 1:
            {
                while(1)
                {
                    char name[100];
                    printf("pls enter the name whitch detailes you can search:\n");
                    scanf(" %[^\n]",name);//enter the name what you can search
                    found=0;
                    for(int j=0; j<addressbook->contact_count; j++)
                    {
                        if(strcmp(addressbook->contact_details[j].Name,name)==0)//compare name is there or not
                        {
                            match_indices[match_count++]=j;//if name is there store here
                            found=1;
                        }
                    }
                    if(!found)//name is not found
                    {
                        printf("name is not found\n");
                        break;
                    }
                    if(match_count==1)//only one name these will excicuted
                    {
                        printf("name is found\n");
                        //ditect vaiue is print
                        int index=match_indices[0];
                        printf("Contact Details:\nName:%s\nPhone:%s\nEmail:%s\n",
                        addressbook->contact_details[index].Name,
                        addressbook->contact_details[index].Mobile_number,
                        addressbook->contact_details[index].Mail_ID);//print the found name detailes
                        

                    }
                    else
                    {
                        for(int j=0; j<match_count; j++)//name is multiple else will excicuted
                        {
                            //ditect vaiue is print
                            printf("%d.    name:%s      phone:%s   mail_id:%s\n",
                            j+1,addressbook->contact_details[match_indices[j]].Name,
                            addressbook->contact_details[match_indices[j]].Mobile_number,
                            addressbook->contact_details[match_indices[j]].Mail_ID);//print all multiple name found detailes
                    
                        }
                        printf("\nSelect the serial number to view details: ");
                        scanf("%d",&chosen_serial);//choosen one serial in multiple name

                        if(chosen_serial < 1 || chosen_serial > match_count)//check the choosen serial is correct or not
                        {
                        printf("invalid option\n");
                        break;
                        }

                        int index = match_indices[chosen_serial - 1];
                        printf("\nSelected Contact Details:\nName:%s\nPhone:%s\nEmail:%s\n",
                        addressbook->contact_details[index].Name,
                        addressbook->contact_details[index].Mobile_number,
                        addressbook->contact_details[index].Mail_ID);//print the choosen serial all the detailes
                    }
                    int uh;
                    printf("you want to search again based on mobile number\n1.yes\n0.no\n");
                    scanf(" %d",&uh);
                    if(uh==0)
                    {
                        break;
                    }

                    
                }
            }
            break;
            
            case 2:
            {
                while(1)
                {
                    char mobilenumber[100];//enter the mobilenumber
                    printf("pls enter the mobile number whitch detailes you can search:");
                    scanf(" %[^\n]",mobilenumber);
                    found=0;
                    for(int i=0; i<addressbook->contact_count; i++)
                    {
                        if(strcasecmp(addressbook->contact_details[i].Mobile_number,mobilenumber)==0)//check mobile number is there or not
                        {
                            found = 1;//found print perticular mobile number all detailes
                            printf("\nMobile number is found:\n");
                            printf("Name  : %s\n",  addressbook->contact_details[i].Name);
                            printf("Phone : %s\n",  addressbook->contact_details[i].Mobile_number);
                            printf("Email : %s\n",  addressbook->contact_details[i].Mail_ID);
                            printf("----------------------------------------\n");
                            break;                 
                        }
                    }
                    if(!found)//not found
                    {
                    printf("mobile number is not found:\n");
                    }
                    printf("you want to search again based on mobile number\n1.yes\n0.no\n");
                    scanf(" %d",&i);
                    if(i==0)
                    {
                    break;
                    }
                    
                }
                
            }
            break;

            case 3:
            {
                while(1)
                {
                    char email_id[100];
                    printf("pls enter the email id whitch detailes you can search:");
                    scanf(" %[^\n]",email_id);//enter the email id
                    found=0;
                    int i;
                    for(i=0; i<addressbook->contact_count; i++)
                    {
                        if(strcmp(addressbook->contact_details[i].Mail_ID,email_id)==0)//check the email id is there or not
                        {
                            found = 1;
                            printf("\nEmail ID is found:\n");//print the search email id  
                            printf("Name  : %s\n",  addressbook->contact_details[i].Name);
                            printf("Phone : %s\n",  addressbook->contact_details[i].Mobile_number);
                            printf("Email : %s\n",  addressbook->contact_details[i].Mail_ID);
                            printf("----------------------------------------\n");
                            break;
                        }
                        
                    }
                    if(!found)//not found
                    {
                    printf("\nEmail ID not found.\n");
                    }
                    printf("Do you want to search again,based on email_id?\n1. Yes\n0. No\n");
                    scanf(" %d",&i);
                    if(i==0)
                    {
                        break;
                    }
                }
            }
            break;
            
            case 4:
            printf("thank you\n");
            count=0;
            break;

        }
        if(count==0)//exit the loop
        break;
    }
            
}