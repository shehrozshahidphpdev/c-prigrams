#include <graphics.h>
#include <conio.h>

#define PADDLE_WIDTH 100
#define PADDLE_HEIGHT 10
#define BALL_SIZE 10
#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    int paddleX = (SCREEN_WIDTH - PADDLE_WIDTH) / 2;
    int paddleY = SCREEN_HEIGHT - 20;
    int ballX = SCREEN_WIDTH / 2;
    int ballY = SCREEN_HEIGHT / 2;
    int ballDirX = 2;
    int ballDirY = 2;

    while (true) {
        // Clear screen
        cleardevice();

        // Draw paddle
        rectangle(paddleX, paddleY, paddleX + PADDLE_WIDTH, paddleY + PADDLE_HEIGHT);

        // Draw ball
        circle(ballX, ballY, BALL_SIZE);

        // Move ball
        ballX += ballDirX;
        ballY += ballDirY;

        // Ball collision with walls
        if (ballX < BALL_SIZE || ballX > SCREEN_WIDTH - BALL_SIZE)
            ballDirX = -ballDirX;
        if (ballY < BALL_SIZE)
            ballDirY = -ballDirY;

        // Ball collision with paddle
        if (ballY + BALL_SIZE >= paddleY && ballX >= paddleX && ballX <= paddleX + PADDLE_WIDTH)
            ballDirY = -ballDirY;

        // Ball falls off the screen
        if (ballY > SCREEN_HEIGHT) {
            outtextxy(SCREEN_WIDTH / 2 - 50, SCREEN_HEIGHT / 2, "Game Over");
            getch();
            break;
        }

        // Move paddle
        if (kbhit()) {
            char ch = getch();
            if (ch == 'a' && paddleX > 0)
                paddleX -= 20;
            if (ch == 'd' && paddleX < SCREEN_WIDTH - PADDLE_WIDTH)
                paddleX += 20;
        }

        delay(10);
    }

    closegraph();
    return 0;
}

