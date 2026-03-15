#include <string>

namespace Team {
	enum Team {
		Ferrari,
		Mercedes,
		McLaren,
		Red_Bull,
		Audi,
		Cadillac,
		Aston_Martin,
		Alpine,
		Williams,
		Haas,
		Racing_Bulls
	};
}

class Driver {
public:
	Driver(int grid_position, float skill_rating, std::string name, Team::Team team)
		: m_grid_position(grid_position), m_skill_rating(skill_rating), m_name(name), m_team(team)
		{}
private:
	int m_grid_position;
	float m_skill_rating;
    std::string m_name;
    Team::Team m_team;
};
