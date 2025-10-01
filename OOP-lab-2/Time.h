#pragma once
#include <iostream>
using std::ostream;
using std::istream;

#define MOD(n, q) (((n % q) + q) % q)
#define DIV(n, q) ((n - MOD(n, q)) / q)

class Time
{
protected:
	int* hours, * minutes, * seconds;
	void make_correct();
public:
	Time();
	Time(int hours_, int minutes_, int seconds_);
	Time(const Time& obj);
	~Time();

	int get_hours() const;  // константная функция. спецификатор показывает, что функция не изменяет значения полей
	int get_minutes() const;
	int get_seconds() const;

	// Добавляет к текущему времени указанное количество часов
	void add_hours(int hours_);
	// Добавляет к текущему времени указанное количество минут. Добавляет лишние часы
	void add_minutes(int minutes_);
	// Добавляет к текущему времени указанное количество секунд. Добавляет лишние минуты и часы
	void add_seconds(int seconds_);

	// Задаёт количество часов. Если входное значение превышает 23, убирает лишние сутки, оставляя остаток от деления на 24
	void set_hours(int hours_);
	// Задаёт количество минут. Если входное значение превышает 59, убирает лишние часы (не складывает их с часами), оставляя остаток от деления на 60
	void set_minutes(int minutes_);
	// Задаёт количество секунд. Если входное значение превышает 59, убирает лишние минуты (не складывает их с минутами), оставляя остаток от деления на 60
	void set_seconds(int seconds_);

	Time& operator=(const Time& other);

	Time operator+(Time other) const;
	Time operator+(int seconds_) const;
	Time& operator++();
	Time operator++(int);
	Time operator-(Time other) const;
	Time operator-(int seconds_) const;
	Time& operator--();
	Time operator--(int);

	Time& operator+=(Time other);
	Time& operator+=(int seconds_);
	Time& operator-=(Time other);
	Time& operator-=(int seconds_);

	bool operator==(Time other) const;
	bool operator!=(Time other) const;
	bool operator>(Time other) const;
	bool operator<(Time other) const;
	bool operator>=(Time other) const;
	bool operator<=(Time other) const;

	friend ostream& operator<<(ostream& os, const Time& pNum);
	friend istream& operator>>(istream& is, Time& pNum);

};

