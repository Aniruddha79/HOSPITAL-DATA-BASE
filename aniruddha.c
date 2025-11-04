#include <stdio.h>

struct hospital {
    int appointment_id;
    char name[50];
    int age;
    float fees_to_pay;
};

int main() {
    int n;
    printf("Enter number of patients coming today: ");
    scanf("%d", &n);
    struct hospital patient[n];


    for (int i = 0; i < n; i++) {
        printf("\nEnter details for patient %d:\n", i + 1);
        printf("Enter appointment ID: ");
        scanf("%d", &patient[i].appointment_id);

        printf("ENTER NAME OF PATIENT: ");
        scanf("%s", patient[i].name); 

        printf("ENTER AGE PATIENT: ");
        scanf("%d", &patient[i].age); 

        printf("ENTER FEES TO PAY: ");
        scanf("%f", &patient[i].fees_to_pay);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            
            if (patient[j].fees_to_pay < patient[j + 1].fees_to_pay) { 

                struct hospital temp = patient[j];
                patient[j] = patient[j + 1];
                patient[j + 1] = temp;
            }
        }
    }

    printf("\n\nPatient Data Sorted by Fees (Descending):\n");
    for (int i = 0; i < n; i++) {
        printf()
        printf("\nAPPOINTMENT ID: %d\n", patient[i].appointment_id);
        printf("NAME: %s\n", patient[i].name);
        printf("AGE: %d\n", patient[i].age);
        printf("FEES: %d\n", patient[i].fees_to_pay);
        printf("\n----------------------------------------\n");
    }

    return 0;
}
