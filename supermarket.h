#ifndef SUPERMARKET_H
#define SUPERMARKET_H

#define MAX_PRODUCTS 200
#define NAME_LENGTH 50
#define BILL_FILE "bills.txt"
#define PRODUCT_FILE "products.txt"

typedef struct {
    int id;
    char name[NAME_LENGTH];
    float price;
    int quantity;
} Product;

void addProduct(void);
void displayProducts(void);
void searchProduct(void);
void generateBill(void);
void viewBillHistory(void);

#endif
