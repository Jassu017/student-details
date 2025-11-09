#include<stdio.h>
#include<string.h>

// creating structure 

struct Employee{
    char id[10];
    char name[20];
    int age;
    char department[10];
    float marks;
    char ph_no[20];
};


// function to display details of all Students

int display(){
    FILE *fp;
    fp = fopen("Student_details.txt","r");
    char details[100];
    while(fgets(details,sizeof(details),fp)){
        printf("%s",details);
    }
    fclose(fp);
}

// function to serach an Student by his/her id 

int id(){
    char duplicate_id[10];
    printf("Student ID number : ");
    scanf("%s",duplicate_id);
    char search_id[50]="Student ID : ";
    strcat(search_id,duplicate_id);
    strcat(search_id,"\n");
    char line_1[50],line_2[50];
    int count=1,found=0;
    FILE *fp;
    fp = fopen("Student_Details.txt","r");
    while(fgets(line_1,sizeof(line_1),fp)){
        if(strcmp(line_1,search_id)==0){
            found=1;
            break;
        }
        count++;
    }
    int i=count;
    if(!found){
    printf("Student Not Found\n");
    }
    else{
        while(fgets(line_2,sizeof(line_2),fp)){
            if(i<=(count+5)){
                printf("%s",line_2);
            }
            i++;
        }
    }
    fclose(fp);

}

// function to add a record of new Student

int add(){
    int n;
    printf("Enter number of Students : ");
    scanf("%d",&n);
    struct Employee emp[n];
    getchar();
    for(int i=0;i<n;i++){
        printf("Enter details of Student %d\n",i+1);
        printf("Enter ID of Student : ");
        scanf("%s",&emp[i].id);
        printf("Enter Name of Student : ");
        scanf("%s",&emp[i].name);
        printf("Enter Age of Student : ");
        scanf("%d",&emp[i].age);
        printf("Enter Department of Student : ");
        scanf("%s",&emp[i].department);
        printf("Enter marks of Student : ");
        scanf("%f",&emp[i].marks);
        printf("Enter Phone Number of Student : ");
        scanf("%s",&emp[i].ph_no);
    }
    FILE *fp;
    fp = fopen("Student_Details.txt","a+");
    for(int i=0;i<n;i++){
        fprintf(fp,"Student ID : %s\n",emp[i].id);
        fprintf(fp,"Name : %s\n",emp[i].name);
        fprintf(fp,"Age : %d\n",emp[i].age);
        fprintf(fp,"Department : %s\n",emp[i].department);
        fprintf(fp,"marks : %.2f\n",emp[i].marks);
        fprintf(fp,"Phone Number : %s\n\n",emp[i].ph_no);
    }
    fclose(fp);
}

// function to copy content from duplicate to original file

int duplicate(){
    FILE *fp_1,*fp_2;
    fp_1=fopen("Student_Details.txt","w");
    fp_2=fopen("Duplicate_Details.txt","r");
    char line[50];
    while(fgets(line,sizeof(line),fp_2)){
        fprintf(fp_1,"%s",line);
    }

}

// function to update marks of an student based on id

int update_marks(){
    char duplicate_id[10];
    printf("Student ID number : ");
    scanf("%s",duplicate_id);
    char search_id[50]="Student ID : ";
    strcat(search_id,duplicate_id);
    strcat(search_id,"\n");
    char line_1[50],line_2[50];
    int count=1,found=0;
    FILE *fp;
    fp = fopen("Student_Details.txt","r");
    while(fgets(line_1,sizeof(line_1),fp)){
        if(strcmp(line_1,search_id)==0){
            found=1;
            break;
        }
        count++;
    }
    fclose(fp);
    if(!found){
        printf("Student not found \n");
    }
    else{
        float salary;
        printf("Enter marks of Student : ");
        scanf("%f",&salary);
        FILE *fp_1,*fp_2;
        fp_1=fopen("Student_Details.txt","r");
        fp_2=fopen("Duplicate_Details.txt","w");
        int i=1;
        while(fgets(line_1,sizeof(line_1),fp_1)){
            if(i==count+4){
                fprintf(fp_2,"marks : %.2f\n",salary);
            }else{
                fprintf(fp_2,"%s",line_1);
            }
            i++;
        }
        fclose(fp_1);
        fclose(fp_2);
        duplicate();
    }

}

// function to update ph_no of an student based on id

int update_ph_no(){
    char duplicate_id[10];
    printf("Student ID number : ");
    scanf("%s",duplicate_id);
    char search_id[50]="Student ID : ";
    strcat(search_id,duplicate_id);
    strcat(search_id,"\n");
    char line_1[50],line_2[50];
    int count=1,found=0;
    FILE *fp;
    fp = fopen("Student_Details.txt","r");
    while(fgets(line_1,sizeof(line_1),fp)){
        if(strcmp(line_1,search_id)==0){
            found=1;
            break;
        }
        count++;
    }
    fclose(fp);
    if(!found){
        printf("Student not found ");
    }
    else{
        char ph_no[20];
        printf("Enter phone number of Student : ");
        scanf("%s",&ph_no);
        FILE *fp_1,*fp_2;
        fp_1=fopen("Student_Details.txt","r");
        fp_2=fopen("Duplicate_Details.txt","w");
        int i=1;
        while(fgets(line_1,sizeof(line_1),fp_1)){
            if(i==count+5){
                fprintf(fp_2,"Phone Number : %s\n",ph_no);
            }else{
                fprintf(fp_2,"%s",line_1);
            }
            i++;
        }
        fclose(fp_1);
        fclose(fp_2);
        duplicate();
    }
}

// function to call above update functions

int update(){
    printf("Enter Which to be updated marks or Phone Number : ");
    char name[10];
    scanf("%s",&name);
    if(strcmp(name,"MARKS")==0){
        update_marks();
    }else if(strcmp(name,"PHONE_NUMBER")==0){
        update_ph_no();
    }
    else{
        printf("Enter valid operator");
    }
}

// function to delete record of an Student

int delete(){
    char duplicate_id[10];
    printf("Student ID number : ");
    scanf("%s",duplicate_id);
    char search_id[50]="Student ID : ";
    strcat(search_id,duplicate_id);
    strcat(search_id,"\n");
    char line_1[50],line_2[50];
    int count=1,found=0;
    FILE *fp;
    fp = fopen("Student_Details.txt","r");
    while(fgets(line_1,sizeof(line_1),fp)){
        if(strcmp(line_1,search_id)==0){
            found=1;
            break;
        }
        count++;
    }
    fclose(fp);
    FILE *fp_1,*fp_2;
    fp_1=fopen("Student_Details.txt","r");
    fp_2=fopen("Duplicate_Details.txt","w");
    int i=1,j=1;
    if(!found){
        printf("Student Doesnot Exist\n");
    }else{
        while(fgets(line_1,sizeof(line_1),fp_1)){
            if(i<count || j>count+6){
            fprintf(fp_2,"%s",line_1);
            }
            i++;
            j++;
        }
    }
    fclose(fp_1);
    fclose(fp_2);
    if(found==1){
        FILE *fp_1,*fp_2;
        fp_1=fopen("Student_Details.txt","w");
        fp_2=fopen("Duplicate_Details.txt","r");
        while(fgets(line_2,sizeof(line_2),fp_2)){
            fprintf(fp_1,"%s",line_2);
        }
        fclose(fp_1);
        fclose(fp_2);
    }
   

}



int main(){
    printf("Instructions for operation : \n");
    printf("Enter DISPLAY to display all Student details \n");
    printf("Enter ID to get datails of a specific Student \n");
    printf("Enter UPDATE to change the details of a specific Student \n");
    printf("Enter ADD to to add a new Student to the record \n");
    printf("Enter Delete to remove the required Student details \n\n\n\n");\
    char input[10];
    do{
    printf("Enter the Operation : ");
    scanf("%s",&input);
    if(strcmp(input,"DISPLAY")==0){
        display();
    }else if(strcmp(input,"ID")==0){
        id();
    }else if(strcmp(input,"UPDATE")==0){
        update();
    }else if(strcmp(input,"ADD")==0){
        add();
    }else if(strcmp(input,"DELETE")==0){
        delete();
    }
    }while((strcmp(input,"EXIT")!=0));    

}

