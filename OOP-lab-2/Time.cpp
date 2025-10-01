#include "Time.h"



void Time::make_correct() 
{
	*minutes += DIV(*seconds, 60);
	*seconds = MOD(*seconds, 60);

	*hours += DIV(*minutes, 60);
	*minutes = MOD(*minutes, 60);

	*hours = MOD(*hours, 24);
}

Time::Time()
{
	hours = new int(0);
	minutes = new int(0);
	seconds = new int(0);
}

Time::Time(int hours_, int minutes_, int seconds_)
{
	hours = new int(hours_);
	minutes = new int(minutes_);
	seconds = new int(seconds_);
}

Time::Time(const Time& obj)
{
	hours = new int(*obj.hours);
	minutes = new int(*obj.minutes);
	seconds = new int(*obj.seconds);
}

Time::~Time()
{
	delete hours;
	delete minutes;
	delete seconds;
}

int Time::get_hours() const
{
	return *hours;
}

int Time::get_minutes() const
{
	return *minutes;
}

int Time::get_seconds() const
{
	return *seconds;
}

void Time::set_hours(int hours_)
{
	*hours = MOD(hours_, 24);
}

void Time::set_minutes(int minutes_)
{
	*minutes = MOD(minutes_, 60);
}

void Time::set_seconds(int seconds_)
{
	*seconds = MOD(seconds_, 60);
}

void Time::add_hours(int hours_)
{
	*hours += hours_;
	make_correct();
}

void Time::add_minutes(int minutes_)
{
	*minutes += minutes_;
	make_correct();
}

void Time::add_seconds(int seconds_)
{
	*seconds += seconds_;
	make_correct();
}


Time& Time::operator=(const Time& other)
{
	if (this != &other) {
		*hours = *other.hours;
		*minutes = *other.minutes;
		*seconds = *other.seconds;
	}
	return *this;
}

Time Time::operator+(Time other) const
{
	Time res = Time(*hours + *other.hours, *minutes + *other.minutes, *seconds + *other.seconds);
	res.make_correct();
	return res;
}

Time Time::operator+(int seconds_) const
{
	Time res = Time(*hours, *minutes, *seconds + seconds_);
	res.make_correct();
	return res;
}

Time& Time::operator++()
{
	*seconds += 1;
	make_correct();
	return *this;
}

Time Time::operator++(int)
{
	Time res = *this;
	++(*this);
	return res;
}

Time Time::operator-(Time other) const
{
	Time res = Time(*hours - *other.hours, *minutes - *other.minutes, *seconds - *other.seconds);
	res.make_correct();
	return res;
}

Time Time::operator-(int seconds_) const
{
	Time res = Time(*hours, *minutes, *seconds - seconds_);
	res.make_correct();
	return res;
}

Time& Time::operator--()
{
	*seconds -= 1;
	make_correct();
	return *this;
}

Time Time::operator--(int)
{
	Time res = *this;
	--(*this);
	return res;
}

Time& Time::operator+=(Time other)
{
	*hours += *other.hours;
	*minutes += *other.minutes;
	*seconds += *other.seconds;
	make_correct();
	return *this;
}

Time& Time::operator+=(int seconds_)
{
	*seconds += seconds_;
	make_correct();
	return *this;
}

Time& Time::operator-=(Time other)
{
	*hours -= *other.hours;
	*minutes -= *other.minutes;
	*seconds -= *other.seconds;
	make_correct();
	return *this;
}

Time& Time::operator-=(int seconds_)
{
	*seconds -= seconds_;
	make_correct();
	return *this;
}

bool Time::operator==(Time other) const
{
	return *hours == *other.hours && *minutes == *other.minutes && *seconds == *other.seconds;
}

bool Time::operator!=(Time other) const
{
	return !(*this == other);
}

bool Time::operator>(Time other) const
{
	return *hours > *other.hours || *hours == *other.hours && *minutes > *other.minutes || *hours == *other.hours && *minutes == *other.minutes && *seconds > *other.seconds;
}

bool Time::operator<(Time other) const
{
	return *hours < *other.hours || *hours == *other.hours && *minutes < *other.minutes || *hours == *other.hours && *minutes == *other.minutes && *seconds < *other.seconds;
}

bool Time::operator>=(Time other) const
{
	return (*this == other) || (*this > other);
}

bool Time::operator<=(Time other) const
{
	return (*this == other) || (*this < other);
}

ostream& operator<<(ostream& os, const Time& time)
{
	os << *time.hours << ":" << *time.minutes << ":" << *time.seconds;
	return os;
}

istream& operator>>(istream& is, Time& time)
{
	int h, m, s;
	char ch;
	is >> h >> ch >> m >> ch >> s;
	if (is) {
		*time.hours = h;
		*time.minutes = m;
		*time.seconds = s;
		time.make_correct();
	}
	return is;
}
