#include <graphics.h>
#include <conio.h>

void stickman_open(int speed)
{
    int s = speed;

    for (int i = 0; i < 3; i++)
    {
        circle(50 + s, 320, 30 + i);
        line(50 + i + s, 350, 50 + i + s, 400);
        line(50 + i + s, 400, 30 + i + s, 450);
        line(50 + i + s, 400, 70 + i + s, 450);
        line(50 + s + i, 360, 20 + s + i, 400);
        line(50 + s, 360 + i, 80 + s, 400 + i);
    }
}

void stickman_close(int speed)
{
    int s = speed;

    for (int i = 0; i < 3; i++)
    {
        circle(50 + s, 320, 30 + i);
        line(50 + i + s, 350, 50 + i + s, 400);
        line(50 - i + s, 400, 50 - i + s, 450);
        line(50 + i + s, 400, 50 + i + s, 450);
        line(50 + s + i, 360, 20 + s + i, 400);
        line(50 + s, 360 + i, 80 + s, 400 + i);
    }
}

void stickwomen_open(int speed)
{
    int s = speed;

    for (int i = 0; i < 3; i++)
    {
        circle(50 + s, 320, 30 + i);
        line(50 + i + s, 350, 40 + i + s, 400);
        line(50 + i + s, 350, 60 + i + s, 400);
        line(40 + s, 400 - i, 60 + s, 400 - i);
        line(50 + i + s, 400, 30 + i + s, 450);
        line(50 + i + s, 400, 70 + i + s, 450);
        line(50 + s + i, 350, 20 + s + i, 400);
        line(50 + s + i, 350, 80 + s + i, 400);
    }
}

void stickman_rose(int speed)
{
    int s = speed;

    for (int i = 0; i < 3; i++)
    {
        circle(50 + s, 320, 30 + i);
        line(50 + i + s, 350, 50 + i + s, 400);
        line(50 + i + s, 400, 30 + i + s, 450);
        line(50 + i + s, 400, 70 + i + s, 450);
        line(50 + s + i, 360, 20 + s + i, 400);
        line(50 + s, 360 + i, 80 + s, 380 + i);
        line(80 + i + s, 380, 100 + i + s, 360);
    }
    for (int i = 0; i < 2; i++)
        line(100 + i + s, 360, 100 + i + s, 345);
    for (int i = 10, h = 0; i >= 0; i--, h++)
    {
        line(90 + i + s, 345 - h, 110 - i + s, 345 - h);
    }
}

void stickman_rose_break(int speed)
{
    int s = speed;

    for (int i = 0; i < 3; i++)
    {
        circle(50 + s, 320, 30 + i);
        line(50 + i + s, 350, 50 + i + s, 400);
        line(50 + i + s, 400, 30 + i + s, 450);
        line(50 + i + s, 400, 70 + i + s, 450);
        line(50 + s + i, 360, 20 + s + i, 400);
        line(50 + s, 360 + i, 80 + s, 380 + i);
        line(80 + i + s, 380, 100 + i + s, 360);
    }
    for (int i = 0; i < 2; i++)
    {
        line(100 + i + s, 360, 100 + i + s, 350);
        line(100 + s, 350 + i, 110 + s, 350 + i);
    }
    for (int i = 1, h = 0; i <= 10; i++, h++)
    {
        line(110 + s + i, 350 - i, 110 + i + s, 350 + i);
    }
}

void stickwomen_close(int speed)
{
    int s = speed;

    for (int i = 0; i < 3; i++)
    {
        circle(50 + s, 320, 30 + i);
        line(50 + i + s, 350, 40 + i + s, 400);
        line(50 + i + s, 350, 60 + i + s, 400);
        line(40 + s, 400 - i, 60 + s, 400 - i);
        line(50 - i + s, 400, 50 - i + s, 450);
        line(50 + i + s, 400, 50 + i + s, 450);
        line(50 + s + i, 350, 20 + s + i, 400);
        line(50 + s + i, 350, 80 + s + i, 400);
    }
}

void stickman_chat(int speed)
{
    int s = speed;

    int points[16] = {50 + s, 280, 40 + s, 270, -40 + s, 270, -40 + s, 200, 70 + s, 200, 70 + s, 270, 60 + s, 270, 50 + s, 280};
    drawpoly(8, points);

    outtextxy(-20 + s, 210, "I Love");
    outtextxy(-5 + s, 240, "You");
}

void stickwomen_chat(int speed)
{
    int s = speed;

    int points[16] = {50 + s, 280, 40 + s, 270, 30 + s, 270, 30 + s, 200, 140 + s + 50, 200, 140 + s + 50, 270, 60 + s, 270, 50 + s, 280};
    drawpoly(8, points);
    outtextxy(45 + s, 210, "Sorry, I love");
    outtextxy(100 + s, 240, "zain ul abidin");
}

void road()
{
    for (int i = 0; i < 3; i++)
    {
        line(0, 450 + i, 700, 450 + i);
    }
}

void cloud(int speed)
{
    int a = speed;
    int i = 2;
    arc(50 + a, 50 + 2, 20, 160, 25 + i);
    arc(100 - 2 + a, 50 + 2, 20, 160, 25 + i);
    arc(50 + a, 80 - 4, 180 + 20, 360 - 20, 25 + i);
    arc(100 - 2 + a, 80 - 4, 180 + 20, 360 - 20, 25 + i);
    arc(25 + 5 + a, 65, 90 + 10, 270 - 10, 20 + i);
    arc(125 - 5 + a, 65, 270, 90, 20 + i);
}

void rain(int speed, int drop_size)
{
    setcolor(WHITE);
    for (int i = 0; i < 30; i++)
    {
        settextstyle(0, HORIZ_DIR, drop_size);
        outtextxy(speed + rand() % 150, 100 + rand() % 345, "| ");
    }
}

void rose_fall(int speed, int height_speed)
{
    int s = speed;
    int hf = height_speed;
    for (int i = 0; i < 2; i++)
        line(100 + i + s, 360 + hf, 120 + i + s, 360 + hf);
    for (int i = 1; i <= 10; i++)
    {
        line(120 + s + i, 360 - i + hf, 120 + i + s, 360 + i + hf);
    }
}

int main()
{

    initwindow(700, 550, "Stickman", 150, 50);
    int page = 0;
    int sm = 4;
    int sw = 4;
    int n = 0;
    int cs = 650;
    int rf = 0;
    while (n <= 420)
    {
        setactivepage(page);
        setvisualpage(1 - page);
        cleardevice();
        if (n < 20)
        {
            road();
            stickman_open(sm);
            stickwomen_open(280);
        }

        if (n >= 20 && n <= 60)
        {
            road();
            if (n % 2 == 0)
                stickman_open(sm);
            else
                stickman_close(sm);
            stickwomen_open(280);
            sm += 4;
        }

        if (n > 60 && n <= 70)
        {
            if (n == 61)
                delay(300);
            road();
            stickman_rose(sm);
            if (n == 61)
                stickman_chat(sm);
            if (n == 62)
                delay(4000);
            stickwomen_open(280);
            if (n == 63)
                stickwomen_chat(280);
            if (n == 64)
                delay(4000);
        }

        if (n > 70 && n <= 170)
        {
            road();
            stickman_rose(sm);
            if (n % 2 == 0)
                stickwomen_open(280 + sw);
            else
                stickwomen_close(280 + sw);
            sw += 4;
        }

        if (n > 170 && n < 220)
        {
            road();
            stickman_rose(sm);
            cloud(cs);
            cs -= 10;
        }

        if (n >= 220 && n <= 280)
        {
            road();
            stickman_rose_break(sm);
            cloud(sm);
            rain(sm, 2);
        }

        if (n > 280 && n <= 330)
        {
            road();
            cloud(sm);
            rain(sm, 2);
            rose_fall(200, rf);
            stickman_open(sm);
            rf += 2;
        }

        if (n > 330 && n < 420)
        {
            road();
            cloud(sm);
            rain(sm, 2);
            rose_fall(200, rf);
            if (n % 2 == 0)
                stickman_open(sm);
            else
                stickman_close(sm);
            sm -= 4;
        }

        page = 1 - page;
        delay(100);
        n++;
    }

    getch();
    closegraph();

    return 0;
}

