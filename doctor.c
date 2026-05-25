#include <stdio.h>
#include <stdlib.h>
#include "doctor.h"

void addDoctor() {

    struct Doctor d;
    FILE *fp;

    fp = fopen("doctors.dat", "ab");

    if(fp == NULL) {
        printf("File Error!\n");
        return;
    }

    printf("\nEnter Doctor ID: ");
    scanf("%d", &d.id);

    printf("Enter Doctor Name: ");
    scanf(" %[^^\n]", d.name);

    printf("Enter Specialization: ");
    scanf(" %[^^\n]", d.specialization);

    printf("Enter Phone Number: ");
    scanf("%s", d.phone);

    fwrite(&d, sizeof(d), 1, fp);

    fclose(fp);

    printf("Doctor Added Successfully!\n");
}
void viewDoctors() {

    struct Doctor d;
    FILE *fp;

    fp = fopen("doctors.dat", "rb");

    if(fp == NULL) {
        printf("No Records Found!\n");
        return;
    }

    printf("\n=========== DOCTOR LIST ===========\n");

    while(fread(&d, sizeof(d), 1, fp)) {

        printf("\nID            : %d\n", d.id);
        printf("Name            : %s\n", d.name);
        printf("Specialization  : %s\n", d.specialization);
        printf("Phone           : %s\n", d.phone);
    }

    fclose(fp);
}