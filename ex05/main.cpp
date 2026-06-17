#include "Harl.h"
#include <string>

int main()
{
    Harl harl;
    harl.complain("DEBUG");
	harl.complain("INFO");
	harl.complain("WARNING");
	harl.complain("INFOO");
	harl.complain("INFO");
	harl.complain("ERROR");
	harl.complain("");
	harl.complain("DEBUGG");
    return 0;
}
