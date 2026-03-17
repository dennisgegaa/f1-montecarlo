#ifndef RACE_H
#define RACE_H

#include <mutex>

class Race {
public:
	Race(Race&) = delete;
	void operator=(const Race&) = delete;
	static Race *GetInstance();

protected:
	Race() = default;
	~Race() = default;
	
private:
	static Race *race_instance_;
	static std::mutex mutex_;
};

Race* Race::race_instance_{nullptr};

#endif // RACE_H
