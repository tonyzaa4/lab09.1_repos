#include <math.h>
#include "var.h"
#include "dod.h"
#include "sum.h"

using namespace nsVar;
using namespace nsDod;

void nsSum::sum() {
	n = 0;
	a = 2 * (x - 1) / (x + 1);
	s = a;
	do {
		n++;
		dod();
		s += a;
	} while (fabs(a) >= eps);
};