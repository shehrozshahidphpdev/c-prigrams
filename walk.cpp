#include <graphics.h>
#include <conio.h>
int main()
{
    int x, y, i = 0, j = 0;
    int graphic_driver = DETECT, graphic_mode;
    initgraph(&graphic_driver, &graphic_mode, "");
    x = getmaxx() / 2;
    y = getmaxy() / 2;
    setbkcolor(4);
    setcolor(15);
    for (i = 0; i <= 2; i++)
    {
        for (j = 0; j <= 70; j++)
        {
            circle(x, y, 20);
            circle(x + 10, y - 10, 5);
            arc(x + 20, y, 90, 270, 5);
            arc(x + 10, y + 15, 30, 120, 5);
            arc(x + 10, y + 10, 210, 330, 5);
            arc(x + 20, y + 10, 117, 180, 35);
            arc(x - 15, y - 5, 280, 45l, 10);
            line(x - 2, y + 20, x - 2, y + 30);
            line(x + 2, y + 20, x + 2, y + 30);
            line(x - 15, y + 36, x + 21, y + 25);
            line(x - 15, y + 36, x - 15, y + 96);
            line(x + 21, y + 25, x + 21, y + 85);
            line(x - 15, y + 96, x + 21, y + 85);
            if (j < 41)
            {
                line(x - 15, y + 36, x - 30 + j, y + 85 - j / 8);
                delay(25);
            }
            else
            {
                line(x - 15, y + 36, x + 40 - j, y + 75 + j / 8);
                delay(25);
            }
            if (j < 41)
            {
                line(x + 21, y + 85, x + 5 + j, y + 135 - j / 8);
                delay(25);
            }
            else
            {
                line(x + 21, y + 85, x + 75 - j, y + 125 + j / 8);
                delay(25);
            }
            if (j < 41)
            {
                line(x + 21, y + 25, x + 36 - j, y + 70 + j / 8);
                delay(25);
            }
            else
            {
                line(x + 21, y + 25, x - 34 + j, y + 80 - j / 8);
                delay(10);
            }
            if (j < 41)
            {
                line(x - 15, y + 96, x - j, y + 145 + j / 8);
                delay(25);
            }
            else
            {
                line(x - 15, y + 96, x - 70 + j, y + 155 - j / 8);
                delay(10);
            }
            cleardevice();
            x++;
        }
    }
    getch();
    closegraph();
    return 0;
}
