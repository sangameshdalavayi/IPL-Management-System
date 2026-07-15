#include <stdio.h>
#include "declarations.h"

void add_data()
{
    int option;
    while(1)
    {
        printf("Add Data Menu:\n1.RCB\n2.CSK\n3.MI\n4.KKR\n5.DC\n6.PBKS\n7.RR\n8.SRH\n9.LSG\n10.GT\n11.Exit\n\nEnter the option:");
        scanf("%d", &option);
        printf("\n");

        switch(option)
        {
            case 1: RCB();
            break;

            case 2: CSK();
            break;

            case 3: MI();
            break;

            case 4: KKR();
            break;

            case 5: DC();
            break;

            case 6: PBKS();
            break;

            case 7: RR();
            break;

            case 8: SRH();
            break;

            case 9: LSG();
            break;

            case 10: GT();
            break;
            
            case 11: printf("Exit\n\n");
            return ;

            default: printf("Invalid Choice!\n");
        }
    }

    return ;
}

void RCB()
{
    FILE *fp=fopen("RCB.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

        fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');

    fclose(fp);

    return ;

}

void CSK()
{
    FILE *fp=fopen("CSK.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

       fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');

    fclose(fp);

    return ;

}

void MI()
{
    FILE *fp=fopen("MI.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

        fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');

    fclose(fp);

    return ;

}

void KKR()
{
    FILE *fp=fopen("KKR.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

        fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');

    fclose(fp);

    return ;

}

void DC()
{
    FILE *fp=fopen("DC.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

        fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');

    fclose(fp);

    return ;

}

void PBKS()
{
    FILE *fp=fopen("PBKS.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

        fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');
    

    fclose(fp);

    return ;

}

void RR()
{
    FILE *fp=fopen("RR.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

        fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');

    fclose(fp);

    return ;

}

void SRH()
{
    FILE *fp=fopen("SRH.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

        fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');

    fclose(fp);

    return ;

}

void LSG()
{
    FILE *fp=fopen("LSG.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

        fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');

    fclose(fp);

    return ;

}

void GT()
{
    FILE *fp=fopen("GT.txt", "a+");

    if(fp==NULL)
    {
        perror("");

        return;
    }

    char name[30];
    char type[20];
    float avg;
    char ch;

    do
    {
        printf("Enter the name of the player: ");
        scanf(" %[^\n]", name);

        printf("Enter the player type: ");
        scanf(" %[^\n]", type);

        printf("Enter the average of the player: ");
        scanf(" %f", &avg);

        int count=1;
        char line[200];

        rewind(fp);
        while((fgets(line, sizeof(line), fp)))
        {
            count++;
        }

        fprintf(fp, "%d. %s, %s, %.2f\n", count, name, type, avg);
        printf("\n");

        printf("Do you want to add one more player ? (y/n) : ");
        scanf(" %c", &ch);
        printf("\n");

        if(ch=='n' || ch=='N')
         break;

    }while(ch=='y' || ch=='Y');

    fclose(fp);

    return ;

}

void view_data()
{
    int option;
    while(1)
    {
        printf("View Data Menu:\n1.RCB\n2.CSK\n3.MI\n4.KKR\n5.DC\n6.PBKS\n7.RR\n8.SRH\n9.LSG\n10.GT\n11.Exit\n\nEnter the option:");
        scanf("%d", &option);

        switch(option)
        {
            case 1: view_RCB();
            break;

            case 2: view_CSK();
            break;

            case 3: view_MI();
            break;

            case 4: view_KKR();
            break;

            case 5: view_DC();
            break;

            case 6: view_PBKS();
            break;

            case 7: view_RR();
            break;

            case 8: view_SRH();
            break;

            case 9: view_LSG();
            break;

            case 10: view_GT();
            break;
            
            case 11: printf("Exit\n\n");
            return ;

            default: printf("Invalid Choice!\n");
        }
    }

    return ;
}

void view_RCB()
{
    FILE *fp=fopen("RCB.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

void view_CSK()
{
    FILE *fp=fopen("CSK.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

void view_MI()
{
    FILE *fp=fopen("MI.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

void view_KKR()
{
    FILE *fp=fopen("KKR.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

void view_DC()
{
    FILE *fp=fopen("DC.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

void view_PBKS()
{
    FILE *fp=fopen("PBKS.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

void view_RR()
{
    FILE *fp=fopen("RR.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

void view_SRH()
{
    FILE *fp=fopen("SRH.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

void view_LSG()
{
    FILE *fp=fopen("LSG.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

void view_GT()
{
    FILE *fp=fopen("GT.txt", "r");

    if(fp==NULL)
    {
        perror(" ");
        return ;
    }

    int ch;
    while((ch=getc(fp))!=EOF)
    {
        putchar(ch);
    }

    printf("\n\n");

    return;
}

