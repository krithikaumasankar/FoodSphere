#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

#define MAX_DISHES 20

struct foodyy {
    char num[20];
    int otp;
    int choice;
    int bill;
    int dish_no[MAX_DISHES];
    int qty[MAX_DISHES];
    int no_of_dish;
    char address[100];
    char hotel[50];
};

char *veg[] = {
    "Idli", "Dosa", "Veg Fried Rice", "Paneer Butter Masala",
    "Veg Biryani", "Chapati", "Vegetable Curry", "South Indian Meals"
};

char *nonveg[] = {
    "Chicken Biryani", "Mutton Biryani", "Chicken Fried Rice",
    "Chicken 65", "Butter Chicken", "Fish Fry", "Egg Curry", "Chicken Noodles"
};

char *both[] = {
    "Idli", "Dosa", "Veg Fried Rice", "Paneer Butter Masala",
    "Veg Biryani", "Chapati", "Vegetable Curry", "South Indian Meals",
    "Chicken Biryani", "Mutton Biryani", "Chicken Fried Rice",
    "Chicken 65", "Butter Chicken", "Fish Fry", "Egg Curry", "Chicken Noodles"
};

char *snacks[] = {
    "Samosa", "Veg Puff", "Cutlet", "French Fries",
    "Sandwich", "Vada Pav", "Pakoda", "Bread Omelette"
};

char *others[] = {
    "Tea", "Coffee", "Milkshake", "Soft Drinks", "Fresh Lime Juice",
    "Ice Cream", "Fruit Salad", "Chocolate Brownie", "Gulab Jamun",
    "Rasgulla", "Vanilla Ice Cream", "Chocolate Ice Cream",
    "Brownie with Ice Cream", "Fruit Custard", "Kheer", "Pastry"
};

int veg_price[] = {40, 60, 120, 180, 150, 40, 90, 130};
int nonveg_price[] = {180, 250, 150, 120, 220, 200, 90, 140};
int both_price[] = {40, 60, 120, 180, 150, 40, 90, 130, 180, 250, 150, 120, 220, 200, 90, 140};
int snacks_price[] = {30, 25, 40, 60, 50, 35, 30, 45};
int others_price[] = {20, 25, 60, 40, 30, 50, 45, 80, 40, 45, 50, 60, 90, 55, 60, 70};

char *hotels[] = {
    "Hotel Sunrise",
    "Spice Villa",
    "Royal Feast",
    "Tandoori Delight",
    "Green Leaf Restaurant"
};

int hotel_count = 5;

struct foodyy install(void) {
    struct foodyy a = {0};
    int generated_otp;

    printf("\n*_*--- WELCOME TO THE BEST FOOD DELIVERY AND DINING APP ---*_*\n");
    printf("\nStep 1: Please turn on your location...\n");
    printf("Step 2: Login to the app by entering your phone number: ");
    scanf("%19s", a.num);

    generated_otp = (rand() % 90000) + 10000;
    printf("\nYour OTP is %d\n", generated_otp);
    printf("We have sent an OTP to %s\n", a.num);
    printf("Step 3: Enter OTP: ");
    scanf("%d", &a.otp);

    while (a.otp != generated_otp) {
        printf("Invalid OTP...\n");
        printf("Enter correct OTP: ");
        scanf("%d", &a.otp);
    }

    printf("Login successful!\n\n");
    return a;
}

struct foodyy hotel_select(struct foodyy h) {
    int hc;

    printf("\n----------- SELECT HOTEL -----------\n");
    for (int i = 0; i < hotel_count; i++) {
        printf("%d. %s\n", i + 1, hotels[i]);
    }

    do {
        printf("\nEnter hotel number: ");
        scanf("%d", &hc);
        if (hc < 1 || hc > hotel_count) {
            printf("Invalid choice! Please try again.\n");
        }
    } while (hc < 1 || hc > hotel_count);

    strcpy(h.hotel, hotels[hc - 1]);
    printf("\nHotel Selected: %s\n", h.hotel);
    return h;
}

struct foodyy choice(struct foodyy b) {
    printf("\n--- What's your choice? ---\n");
    printf("1. Vegetarian\n");
    printf("2. Non-Vegetarian\n");
    printf("3. Both\n");
    printf("4. Snacks\n");
    printf("5. Others\n");

    do {
        printf("\nEnter your choice number: ");
        scanf("%d", &b.choice);
        if (b.choice < 1 || b.choice > 5) {
            printf("Invalid choice! Please try again.\n");
        }
    } while (b.choice < 1 || b.choice > 5);

    return b;
}

struct foodyy menu(struct foodyy c) {
    int i;

    switch (c.choice) {
        case 1:
            printf("\n------------ VEGETARIAN MENU ------------\n");
            for (i = 0; i < 8; i++)
                printf("%d. %-25s - Rs.%d\n", i + 1, veg[i], veg_price[i]);
            break;

        case 2:
            printf("\n----------- NON-VEGETARIAN MENU ----------\n");
            for (i = 0; i < 8; i++)
                printf("%d. %-25s - Rs.%d\n", i + 1, nonveg[i], nonveg_price[i]);
            break;

        case 3:
            printf("\n---------------------- MENU ----------------------\n");
            for (i = 0; i < 16; i++)
                printf("%d. %-25s - Rs.%d\n", i + 1, both[i], both_price[i]);
            break;

        case 4:
            printf("\n---------------- SNACKS MENU ----------------\n");
            for (i = 0; i < 8; i++)
                printf("%d. %-25s - Rs.%d\n", i + 1, snacks[i], snacks_price[i]);
            break;

        case 5:
            printf("\n-------------- OTHER FOOD ITEMS --------------\n");
            for (i = 0; i < 16; i++)
                printf("%d. %-25s - Rs.%d\n", i + 1, others[i], others_price[i]);
            break;
    }

    return c;
}

struct foodyy bill_calculation(struct foodyy d) {
    int max_dish, i, price = 0, total = 0;
    char *item = "";

    max_dish = (d.choice == 3 || d.choice == 5) ? 16 : 8;

    do {
        printf("\nHow many dishes do you want to order? (1-%d): ", MAX_DISHES);
        scanf("%d", &d.no_of_dish);
        if (d.no_of_dish < 1 || d.no_of_dish > MAX_DISHES)
            printf("Please enter a number between 1 and %d.\n", MAX_DISHES);
    } while (d.no_of_dish < 1 || d.no_of_dish > MAX_DISHES);

    for (i = 0; i < d.no_of_dish; i++) {
        do {
            printf("\nEnter your dish number: ");
            scanf("%d", &d.dish_no[i]);
            if (d.dish_no[i] < 1 || d.dish_no[i] > max_dish)
                printf("Invalid dish number! Please try again.\n");
        } while (d.dish_no[i] < 1 || d.dish_no[i] > max_dish);

        do {
            printf("Enter quantity: ");
            scanf("%d", &d.qty[i]);
            if (d.qty[i] <= 0)
                printf("Quantity must be greater than zero.\n");
        } while (d.qty[i] <= 0);

        switch (d.choice) {
            case 1:
                price = veg_price[d.dish_no[i] - 1];
                item = veg[d.dish_no[i] - 1];
                break;
            case 2:
                price = nonveg_price[d.dish_no[i] - 1];
                item = nonveg[d.dish_no[i] - 1];
                break;
            case 3:
                price = both_price[d.dish_no[i] - 1];
                item = both[d.dish_no[i] - 1];
                break;
            case 4:
                price = snacks_price[d.dish_no[i] - 1];
                item = snacks[d.dish_no[i] - 1];
                break;
            case 5:
                price = others_price[d.dish_no[i] - 1];
                item = others[d.dish_no[i] - 1];
                break;
        }

        printf("Added -> %s x %d = Rs.%d\n", item, d.qty[i], price * d.qty[i]);
        total += price * d.qty[i];
    }

    d.bill = total;
    printf("\n--- YOUR ORDER IS PLACED ---\n");
    return d;
}

struct foodyy display(struct foodyy e) {
    float gst = e.bill * 0.05f;
    float total = e.bill + gst;
    int dtime = (rand() % 30) + 20;
    FILE *fp;

    printf("\nEnter Delivery Address: ");
    scanf(" %99[^\n]", e.address);

    printf("\n------------- BILL RECEIPT -------------\n");
    printf("Phone Number : %s\n", e.num);
    printf("Hotel        : %s\n", e.hotel);
    printf("Delivery To  : %s\n", e.address);
    printf("\nItems Ordered:\n");
    printf("----------------------------------------\n");

    fp = fopen("orders.txt", "a");
    if (fp == NULL) {
        printf("Error: Unable to create order file! Bill will still be shown.\n");
    } else {
        fprintf(fp, "\n----------------------------------------\n");
        fprintf(fp, "Phone: %s\n", e.num);
        fprintf(fp, "Hotel: %s\n", e.hotel);
        fprintf(fp, "Address: %s\n", e.address);
        fprintf(fp, "Order Details:\n");
    }

    for (int i = 0; i < e.no_of_dish; i++) {
        int price = 0;
        char *name = "Unknown";

        switch (e.choice) {
            case 1:
                price = veg_price[e.dish_no[i] - 1];
                name = veg[e.dish_no[i] - 1];
                break;
            case 2:
                price = nonveg_price[e.dish_no[i] - 1];
                name = nonveg[e.dish_no[i] - 1];
                break;
            case 3:
                price = both_price[e.dish_no[i] - 1];
                name = both[e.dish_no[i] - 1];
                break;
            case 4:
                price = snacks_price[e.dish_no[i] - 1];
                name = snacks[e.dish_no[i] - 1];
                break;
            case 5:
                price = others_price[e.dish_no[i] - 1];
                name = others[e.dish_no[i] - 1];
                break;
        }

        printf("%-25s x %d = Rs.%d\n", name, e.qty[i], price * e.qty[i]);
        if (fp != NULL)
            fprintf(fp, "%-25s x %d = Rs.%d\n", name, e.qty[i], price * e.qty[i]);
    }

    printf("----------------------------------------\n");
    printf("Subtotal     : Rs.%d\n", e.bill);
    printf("GST (5%%)     : Rs.%.2f\n", gst);
    printf("TOTAL        : Rs.%.2f\n", total);
    printf("Est. Delivery: %d mins\n", dtime);
    printf("----------------------------------------\n");
    printf("THANK YOU! VISIT AGAIN!\n\n");

    if (fp != NULL) {
        fprintf(fp, "Subtotal: %d\nGST: %.2f\nTotal: %.2f\n", e.bill, gst, total);
        fprintf(fp, "Delivery Time: %d mins\n", dtime);
        fprintf(fp, "----------------------------------------\n\n");
        fclose(fp);
    }

    return e;
}

int main(void) {
    struct foodyy s1 = {0};

    srand((unsigned int)time(NULL));

    s1 = install();
    s1 = hotel_select(s1);
    s1 = choice(s1);
    s1 = menu(s1);
    s1 = bill_calculation(s1);
    s1 = display(s1);

    return 0;
}
