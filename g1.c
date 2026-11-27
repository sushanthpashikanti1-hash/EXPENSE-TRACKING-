#include <stdio.h>

struct Tracking {
    float food;
    float clothes;
    float school_fee;
    float taxes;
    float grocery;
    float mobile_recharge;
    float wifi_recharge;
    float EMI;
    float insurance;
    float saving;
};

struct Expense {
    char Name[50];
    double Salary;
    struct Tracking c2;
};

int main(void) {
    struct Expense c1 = {0};
    double total_expenses = 0.0;
    double remaining = 0.0;

    printf("Program started\n");

    printf("Enter your Name: ");
    scanf("%49s", c1.Name);

    printf("Enter your Monthly Salary: ");
    scanf("%lf", &c1.Salary);

    printf("Enter your Monthly Food Expense: ");
    scanf("%f", &c1.c2.food);

    printf("Enter your Monthly Clothes Expense: ");
    scanf("%f", &c1.c2.clothes);

    printf("Enter your Children's School Fee (enter 0 if not applicable): ");
    scanf("%f", &c1.c2.school_fee);

    printf("Enter your House Tax: ");
    scanf("%f", &c1.c2.taxes);

    printf("Enter your Monthly Grocery Expense: ");
    scanf("%f", &c1.c2.grocery);

    printf("Enter your Monthly Mobile Recharge: ");
    scanf("%f", &c1.c2.mobile_recharge);

    printf("Enter your TV or Wi-Fi Recharge: ");
    scanf("%f", &c1.c2.wifi_recharge);

    printf("Enter your Monthly EMI (enter 0 if not applicable): ");
    scanf("%f", &c1.c2.EMI);

    printf("Enter your Monthly Insurance Expense: ");
    scanf("%f", &c1.c2.insurance);

    printf("Enter your Monthly Saving: ");
    scanf("%f", &c1.c2.saving);

    total_expenses =
        (double)c1.c2.food +
        (double)c1.c2.clothes +
        (double)c1.c2.school_fee +
        (double)c1.c2.taxes +
        (double)c1.c2.grocery +
        (double)c1.c2.mobile_recharge +
        (double)c1.c2.wifi_recharge +
        (double)c1.c2.EMI +
        (double)c1.c2.insurance +
        (double)c1.c2.saving;

    remaining = c1.Salary - total_expenses;

    printf("\n--- Monthly Summary for %s ---\n", c1.Name);
    printf("Monthly Salary:    %.2f\n", c1.Salary);
    printf("Total Allocated:   %.2f\n", total_expenses);
    printf("Remaining Balance: %.2f\n", remaining);

    if (remaining < 0) {
        printf("Warning: Your total expenses and savings exceed your salary by %.2f.\n", -remaining);
    }

    return 0;
}
