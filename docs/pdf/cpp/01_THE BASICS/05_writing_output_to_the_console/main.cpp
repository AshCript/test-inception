#include <iostream>

int main(void)
{
	double	sales;
	double	state_tax;
	double	county_tax;
	double	state_tax_rate;
	double	county_tax_rate;

	state_tax_rate = .04;
	county_tax_rate = .02;
	sales = 95000.0;
	state_tax = sales * state_tax_rate;
	county_tax = sales * county_tax_rate;
	std::cout << "SALES\t\t:\t$" << sales
			  << "\nSTATE TAX\t:\t$" << state_tax
			  << "\nCOUNTY TAX\t:\t$" << county_tax
			  << "\nTOTAL TAX\t:\t$" << state_tax + county_tax << std::endl;
	return (0);
}