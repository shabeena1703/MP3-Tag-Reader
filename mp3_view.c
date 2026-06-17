#include "mp3_header.h"


extern int g_content_size;
void print_tag_data(char *tag,char *text,int *found)
{
    if(!strcmp(tag,"TIT2"))
    {
        printf("Title:%s\n",text);
        (*found)++;
    }
    else if(!strcmp(tag,"TPE1"))
    {
        printf("Artist:%s\n",text);
        (*found)++;
    }
    else if(!strcmp(tag,"TALB"))
    {
        printf("Album:%s\n",text);
        (*found)++;
    }
    else if(!strcmp(tag,"TYER"))
    {
        printf("Year:%s\n",text);
        (*found)++;
    }
    else if(!strcmp(tag,"TCON"))
    {
        printf("Title:%s\n",text);
        (*found)++;
    } 
    else if(!strcmp(tag,"TCOM"))
    {
        printf("Title:%s\n",text);
        (*found)++;
    }
}

void tag_to_name(char *tag)
{
    if(!strcmp(tag,"TPE1"))
    {
        printf("Tag Found :%s(Artist)\n",tag);
    }
    else if(!strcmp(tag,"TIT2"))
    {
        printf("Tag Found :%s(Title)\n",tag);
    }
    else if(!strcmp(tag,"TALB"))
    {
        printf("Tag Found :%s(Album)\n",tag);
    }
    else if(!strcmp(tag,"TYER"))
    {
        printf("Tag Found :%s(Year)\n",tag);
    }
    else if(!strcmp(tag,"TCON"))
    {
        printf("Tag Found :%s(Content type)\n",tag);
    }
    else if(!strcmp(tag,"TCOM"))
    {
        printf("Tag Found :%s(Composer)\n",tag);
    }
    else
    {
        printf("Tag Found:%s(unknown)\n",tag);
    }
}


void view(struct MP3 *mp3)
{
    mp3->org_mp3_fptr=fopen(mp3->mp3_filename,"rb");
    if(!mp3->org_mp3_fptr)
    {
        perror("Error opening file");
        return;
    }
    char id3[4];
    fread(id3,1,3,mp3->org_mp3_fptr);
    id3[3]='\0';

    if(strcmp(id3,"ID3")!=0)
    {
        printf("not an MP3 with ID3 tags.\n");
        fclose(mp3->org_mp3_fptr);
        return;
    }

    fseek(mp3->org_mp3_fptr,7,SEEK_CUR);

    char tag[5];
    int found=0;

    while(fread(tag,1,4,mp3->org_mp3_fptr)==4)
    {
        tag[4]='\0';

        int content_size;
        toggle_endianess(mp3,&content_size);

        fseek(mp3->org_mp3_fptr,2,SEEK_CUR);

        if(content_size <=1 || content_size > 10000)
        {
            break;
        }
        tag_to_name(tag);
        char *buffer=malloc(content_size + 1);
        if(!buffer)
        {
            break;
        }

        size_t bytesRead = fread(buffer,1,content_size,mp3->org_mp3_fptr);
        buffer[bytesRead]='\0';

        char *text=(bytesRead > 1) ? buffer+1:buffer;

        //printing
        print_tag_data(tag,text,&found);

        free(buffer);
        if(found==6)
        {
            break;
        }
    }
    fclose(mp3->org_mp3_fptr);
}


