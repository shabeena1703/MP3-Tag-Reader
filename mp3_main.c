#include "mp3_header.h"
#include<stdio.h>
#include<stdlib.h>


int main(int argc, char *argv[])
{
    struct MP3 mp3;
    mp3.mp3_filename = "sample.mp3";
    mp3.org_mp3_fptr=NULL; 
    
    int option;
    printf("Please select an option from below:\n");
    printf("1.View\n");
    printf("2.Edit\n");
    scanf("%d",&option);

    switch(option)
    {
        case 1:
            view(&mp3);
            break;
        case 2:
            edit(&mp3);
            break;
        default:
            printf("Invalid option.\n");
            break;
    }

    return 0;

}
