//Cursor.h
#ifndef CURSOR_H
#define CURSOR_H

#include <string>

class Cursor {
public:
    // Вкладений клас для роботи з 64-бітовими числами
    class LongLong {
    private:
        long high;
        unsigned long low;

    public:
        // Методи доступу
        long getHigh() const { return high; }
        unsigned long getLow() const { return low; }
        void setHigh(long h) { high = h; }
        void setLow(unsigned long l) { low = l; }

        bool Init(long h, unsigned long l);
        void Read();
        void Display() const;
        std::string toString() const;

        // Арифметичні операції та порівняння
        bool Equal(const LongLong& other) const;
        LongLong Add(const LongLong& other) const;
    };

private:
    LongLong x, y; // Координати
    int view;      // 0 - горизонтальний, 1 - вертикальний
    int size;      // 1-15
    bool visible;

public:
    // Методи доступу з контролем
    int getView() const { return view; }
    int getSize() const { return size; }
    void setView(int v) { view = (v == 1) ? 1 : 0; }
    void setSize(int s); // Контроль 1-15

    bool Init(LongLong nx, LongLong ny, int nview, int nsize);
    void Read();
    void Display() const;
    std::string toString() const;

    // Специфічні операції варіанта 16
    void changePos(LongLong nx, LongLong ny);
    void hide();
    void recover();
};

#endif
