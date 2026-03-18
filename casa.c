#include <graphics.h>
#include <conio.h>
#include <process.h>

void main()
{
    int driver = VGA, modo = VGAHI;
    int error;

    initgraph(&driver, &modo, "C:\\TC20\\BIN");

    error = graphresult();
    if (error != grOk)
    {
        getch();
        exit(1);
    }

    rectangle(200,200,400,350);

    line(200,200,300,120);
    line(300,120,400,200);

    rectangle(280,270,320,350);
    rectangle(220,230,260,270);
    rectangle(340,230,380,270);

    line(240,230,240,270);
    line(220,250,260,250);
	line(360,230,360,270);
    line(340,250,380,250);

    getch();
    closegraph();
}