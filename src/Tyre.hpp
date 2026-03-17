#ifndef TYRE_H
#define TYRE_H

namespace Compound {
	enum Compound {
		Soft,
		Medium,
		Hard
	};
};

class Tyre {
private:
	Compound::Compound m_compound;
	float              m_wear_rate;
};

#endif // TYRE_H
