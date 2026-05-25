#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "patient.h"
void addPatient() {

    struct Patient p;
    FILE *fp;

    fp = fopen("patients.dat", "ab");

    if(fp == NULL) {
        printf("File Error!\n");
        return;
    }

    printf("\nEnter Patient ID: ");
    scanf("%d", &p.id);

    printf("Enter Name: ");
    scanf(" %[^^\n]", p.name);

    printf("Enter Age: ");
    scanf("%d", &p.age);

    printf("Enter Gender: ");
    scanf("%s", p.gender);

    printf("Enter Disease: ");
    scanf(" %[^^\n]", p.disease);

    printf("Enter Phone Number: ");
    scanf("%s", p.phone);

    fwrite(&p, sizeof(p), 1, fp);

    fclose(fp);

    printf("\nPatient Added Successfully!\n");
}

void viewPatients() {

    struct Patient p;
    FILE *fp;

    fp = fopen("patients.dat", "rb");

    if(fp == NULL) {
        printf("No Records Found!\n");
        return;
    }

    printf("\n=========== PATIENT LIST ===========\n");

    while(fread(&p, sizeof(p), 1, fp)) {

        printf("\nID     : %d\n", p.id);
        printf("Name     : %s\n", p.name);
        printf("Age      : %d\n", p.age);
        printf("Gender   : %s\n", p.gender);
        printf("Disease  : %s\n", p.disease);
        printf("Phone    : %s\n", p.phone);
    }

    fclose(fp);
}

void searchPatient() {

    struct Patient p;
    FILE *fp;

    int id;
    int found = 0;

    fp = fopen("patients.dat", "rb");

    if(fp == NULL) {
        printf("No Records Found!\n");
        return;
    }

    printf("Enter Patient ID to Search: ");
    scanf("%d", &id);

    while(fread(&p, sizeof(p), 1, fp)) {

        if(p.id == id) {

            printf("\nPatient Found!\n");
            printf("ID       : %d\n", p.id);
            printf("Name     : %s\n", p.name);
            printf("Age      : %d\n", p.age);
            printf("Gender   : %s\n", p.gender);
            printf("Disease  : %s\n", p.disease);
            printf("Phone    : %s\n", p.phone);

            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("Patient Not Found!\n");
    }

    fclose(fp);
}

void updatePatient() {

    struct Patient p;
    FILE *fp;

    int id;
    int found = 0;

    fp = fopen("patients.dat", "rb+");

    if(fp == NULL) {
        printf("File Error!\n");
        return;
    }

    printf("Enter Patient ID to Update: ");
    scanf("%d", &id);

    while(fread(&p, sizeof(p), 1, fp)) {
        if(p.id == id) {

            printf("Enter New Name: ");
            scanf(" %[^^\n]", p.name);

            printf("Enter New Age: ");
            scanf("%d", &p.age);

            printf("Enter New Gender: ");
            scanf("%s", p.gender);

            printf("Enter New Disease: ");
            scanf(" %[^^\n]", p.disease);

            printf("Enter New Phone Number: ");
            scanf("%s", p.phone);

            fseek(fp, -sizeof(p), SEEK_CUR);
            fwrite(&p, sizeof(p), 1, fp);

            found = 1;
            break;
        }
    }

    fclose(fp);

    if(found == 1)
        printf("Patient Updated Successfully!\n");
    else
        printf("Patient Not Found!\n");
}

void deletePatient() {

    struct Patient p;

    FILE *fp;
    FILE *temp;

    int id;
    int found = 0;

    fp = fopen("patients.dat", "rb");
    temp = fopen("temp.dat", "wb");

    if(fp == NULL) {
        printf("File Error!\n");
        return;
    }

    printf("Enter Patient ID to Delete: ");
    scanf("%d", &id);

    while(fread(&p, sizeof(p), 1, fp)) {

        if(p.id != id) {
            fwrite(&p, sizeof(p), 1, temp);
        }
        else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove("patients.dat");
    rename("temp.dat", "patients.dat");

    if(found == 1)
        printf("Patient Deleted Successfully!\n");
    else
        printf("Patient Not Found!\n");
}