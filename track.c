

struct Expense {
    int year;
    int month;
    char category[30];
    float amount;
};

int main() {
    struct Expense e[100];
    int n = 0;
    int choice;

    while (1) {
        printf("\n1. Add Expense \n2. Show All Expense \n 3. Monthly Total \n4. Exit Tracker \nChoice ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (n < 100) {
                    printf("Year: ");
                    scanf("%d", &e[n].year);
                    printf("Month (1-12): ");
                    scanf("%d", &e[n].month);
                    printf("Category: ");
                    scanf("%s", e[n].category);
                    printf("Amount: ");
                    scanf("%f", &e[n].amount);
                    n++;
                } else {
                    printf("Full\n");
                }
                break;

            case 2:
                for (int i = 0; i < n; i++) {
                    printf("%d. %d-%d  %s  %f\n", i + 1, e[i].year, e[i].month, e[i].category, e[i].amount);
                }
                break;

            case 3: {
                int y, m;
                float sum = 0;
                printf("Year: ");
                scanf("%d", &y);
                printf("Month: ");
                scanf("%d", &m);

                for (int i = 0; i < n; i++) {
                    if (e[i].year == y && e[i].month == m) {
                        sum = sum + e[i].amount;
                    }
                }
                printf("Total: %f\n", sum);
                break;
            }

            case 4:
                return 0;

            default:
                printf("Invalid\n");
                break;
        }
    }
}