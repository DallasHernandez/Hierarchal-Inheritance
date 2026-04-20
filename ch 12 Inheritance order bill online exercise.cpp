#include <iostream>
#include <string>
using namespace std;


class Product
{
public:
	string product_name;
	double product_price;

};

class Discount_product : public Product
{
public:

	double discount_percent;

};



int main()
{
	Discount_product product_object;
	double discount_amount;
	double final_price;

	getline(cin, product_object.product_name);
	cin >> product_object.product_price;
	cin >> product_object.discount_percent;

	discount_amount = product_object.discount_percent * product_object.product_price / 100.00;
	final_price = product_object.product_price - discount_amount;

	cout << "Product Name: " << product_object.product_name << " " << endl;
	cout << "Product Price: " << product_object.product_price << " " << endl;
	cout << "Product Discount Percent: " << product_object.discount_percent << " " << endl;
	cout << "FInal Discount Amount: " << discount_amount << " " << endl;
	cout << "Final Product Price With Discount: " << final_price << " " << endl;

	return 0;






   
}
