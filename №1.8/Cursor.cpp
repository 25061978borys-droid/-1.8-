// Cursor.cpp
#include "Cursor.h"
#include "iostream"
#include "string"

bool Cursor::LongLong::Init(long h, unsigned long l) {
	setHigh(h);
	setLow(l);
	return true;
}

void Cursor::LongLong::Read() {
	long h; unsigned long l;
	std::cout << "High: "; std::cin >> h;
	std::cout << "Low: "; std::cin >> l;
	Init(h, l);
}

void Cursor::LongLong::Display() const {
	std::cout << toString();
}

std::string Cursor::LongLong::toString() const {
	std::string s = std::to_string(getHigh()) + " " + std::to_string(getLow());
	return s;
}

bool Cursor::LongLong::Equal(const LongLong& other) const {
	return (getHigh() == other.getHigh()) && (getLow() == other.getLow());
}

// --- Методи зовнішнього класу Cursor ---
void Cursor::setSize(int s) {
	if (s >= 1 && s <= 15) size = s;
	else size = 1;
}

bool Cursor::Init(LongLong nx, LongLong ny, int nview, int nsize) {
	x = nx; y = ny;
	setView(nview);
	setSize(nsize);
	visible = true;
	return true;
}

void Cursor::Read() {
	LongLong nx, ny;
	int tview, tsize;
	std::cout << "Enter X coordinate:\n"; nx.Read();
	std::cout << "Enter Y coordinate:\n"; ny.Read();
	std::cout << "View (0-horizontal, 1-vertical): "; std::cin >> tview;
	std::cout << "Size (1-15): "; std::cin >> tsize;
	Init(nx, ny, tview, tsize);
}

void Cursor::Display() const {
	if (visible) {
		std::cout << "Cursor at (" << x.toString() << ", " << y.toString() << ") ";
		std::cout << "View: " << (view == 0 ? "Horizontal" : "Vertical") << " ";
		std::cout << "Size: " << size << std::endl;
	} else {
		std::cout << "Cursor is hidden." << std::endl;
	}
}

std::string Cursor::toString() const {
	return "Pos: " + x.toString() + ", " + y.toString() + " Size: " + std::to_string(size);
}

void Cursor::changePos(LongLong nx, LongLong ny) {
	x = nx; y = ny;
}
void Cursor::hide() {
	visible = false;
}
void Cursor::recover() {
	visible = true;
}