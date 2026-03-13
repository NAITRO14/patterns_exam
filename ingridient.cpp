#include "ingridient.h"

ostream& operator<<(ostream& os, const ingridient& ing)
{
	os << ing.name;
	return os;
}
