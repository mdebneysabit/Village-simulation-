#include <GLUT/glut.h>
#include <cmath>
float d=0.3,d1=3, x1=0,c=0,b1=0,b2=0;
void drawSun()
{
    glColor3f(1,0,0);
    float x = 0;
    float r = 30;
    float y = r;
    float p = 1 - r;

    float xc = 1000;
    float yc = 550;


    while(x != y)
    {

        if(p < 0)
        {
            x++;
            p = p + 2*x + 1;
            glBegin(GL_POLYGON);
            glVertex2f(xc + x, yc + y);
            glVertex2f(xc + y, yc + x);

            glVertex2f(xc + y, yc - x);
            glVertex2f(xc + x, yc - y);

            glVertex2f(xc - x, yc - y);
            glVertex2f(xc - y, yc - x);

            glVertex2f(xc - y, yc + x);
            glVertex2f(xc - x, yc + y);
            glEnd();

        }
        else
        {
            x++;
            y--;
            p = p + 2*x - 2*y + 1;
            glBegin(GL_LINES);
            glVertex2f(xc + x, yc + y);
            glVertex2f(xc + y, yc + x);

            glVertex2f(xc + y, yc - x);
            glVertex2f(xc + x, yc - y);

            glVertex2f(xc - x, yc - y);
            glVertex2f(xc - y, yc - x);

            glVertex2f(xc - y, yc + x);
            glVertex2f(xc - x, yc + y);
            glEnd();
        }
    }

    glEnd();
}
void river(){
    glColor3f(0.25, 0.41, 0.88);
    glBegin(GL_QUADS);
    glVertex2f(0,0);
    glVertex2f(1300,0);
    glVertex2f(1300,150);
    glVertex2f(0,150);
    glEnd();
    //Boat 1
    glColor3f(0, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2f(250+b1,90);
    glVertex2f(280+b1,70);
    glVertex2f(400+b1,70);
    glVertex2f(430+b1,90);
    glEnd();
    //boat window
    glColor3f(0, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2f(405+b1,90);
    glVertex2f(375+b1,90);
    glVertex2f(390+b1,115);
    glEnd();
    //Boat roof
    glColor3f(.9, .5, 0);
    glBegin(GL_POLYGON);
    glVertex2f(375+b1,90);
    glVertex2f(390+b1,115);
    glVertex2f(295+b1,115);
    glVertex2f(280+b1,90);
    glEnd();
    if(b1>1300){
        b1=-1300;
    }
    b1+=d1;
    //Boat 2
    glColor3f(0, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2f(750+b2,30);
    glVertex2f(790+b2,10);
    glVertex2f(960+b2,10);
    glVertex2f(1000+b2,30);
    glEnd();
    //Boat window
    glColor3f(0, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2f(785+b2,30);
    glVertex2f(815+b2,30);
    glVertex2f(800+b2,55);
    glEnd();
    //Boat ROOF
    glColor3f(.9, .5, 0);
    glBegin(GL_POLYGON);
    glVertex2f(815+b2,30);
    glVertex2f(800+b2,55);
    glVertex2f(945+b2,55);
    glVertex2f(960+b2,30);
    glEnd();
    //boat flag
    glColor3f(.7, .3, 0);
    glBegin(GL_POLYGON);
    glVertex2f(830+b2,55);
    glVertex2f(915+b2,55);
    glVertex2f(930+b2,100);
    glVertex2f(845+b2,100);
    glEnd();
    //boat bamboo
    glColor3f(0, 1, 0);
    glBegin(GL_POINTS);
    glPointSize(5);
    glVertex2f(887+b2,101);
    glVertex2f(887+b2,107);

    glEnd();
    
    if(b2>500){
        b2 =-1300;
    }
    b2+=d1;
    
}
void land(){
    glColor3f(0.13, 0.55, 0.13);
    glBegin(GL_QUADS);
    glVertex2f(0,150);
    glVertex2f(1300,150);
    glVertex2f(1300,450);
    glVertex2f(0,450);
    glEnd();
    //train line
    //upper line
    glColor3f(1, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(0,430);
    glVertex2f(1300,445);
    glVertex2f(1300,450);
    glVertex2f(0,435);
    glEnd();
    //lower line
    glColor3f(1, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(0,400);
    glVertex2f(1300,415);
    glVertex2f(1300,420);
    glVertex2f(0,405);
    glEnd();
    
    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(200,402);
    glVertex2f(205,402);
    glVertex2f(205,437);
    glVertex2f(200,437);
    glEnd();
    
    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(400,405);
    glVertex2f(405,405);
    glVertex2f(405,440);
    glVertex2f(400,440);
    glEnd();
    
    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(600,407);
    glVertex2f(605,407);
    glVertex2f(605,442);
    glVertex2f(600,442);
    glEnd();
    
    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(750,409);
    glVertex2f(755,409);
    glVertex2f(755,444);
    glVertex2f(750,444);
    glEnd();
    
    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(900,410);
    glVertex2f(905,410);
    glVertex2f(905,445);
    glVertex2f(900,445);
    glEnd();
    
    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(1050,412);
    glVertex2f(1055,412);
    glVertex2f(1055,447);
    glVertex2f(1050,447);
    glEnd();
    
    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(1200,414);
    glVertex2f(1205,414);
    glVertex2f(1205,449);
    glVertex2f(1200,449);
    glEnd();
    
    
    //Small house
    //body
    glColor3f(.8, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(150,220);
    glVertex2f(250,220);
    glVertex2f(250,300);
    glVertex2f(150,300);
    glEnd();
    
    //Sad
    glColor3f(0, 0, 0);
    glBegin(GL_POLYGON);
    glVertex2f(130,300);
    glVertex2f(270,300);
    glVertex2f(200,350);
    glEnd();
    //door
    glColor3f(1, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(180,220);
    glVertex2f(220,220);
    glVertex2f(220,270);
    glVertex2f(180,270);
    glEnd();
    
    
    // big tree
    glColor3f(.9, .5, 0);
    glBegin(GL_QUADS);
    glVertex2f(450,200);
    glVertex2f(500,200);
    glVertex2f(500,280);
    glVertex2f(450,280);
    glEnd();
    
    glColor3f(0, .8, 0);
    glBegin(GL_POLYGON);
    glVertex2f(505+x1,300);
    glVertex2f(605+x1,270);
    glVertex2f(475+x1,380);
    glVertex2f(350+x1,270);
    glEnd();
    
    
    //small tree
    
    glColor3f(.9, .5, 0);
    glBegin(GL_QUADS);
    glVertex2f(700,180);
    glVertex2f(750,180);
    glVertex2f(750,280);
    glVertex2f(700,280);
    glEnd();
    
    glColor3f(0, .8, 0);
    glBegin(GL_POLYGON);
    glVertex2f(650+x1,280);
    glVertex2f(800+x1,280);
    glVertex2f(725+x1,380);
    glEnd();
    if(x1<=-10){
        d = 0.3;
    }
    
    else if (x1>=10){
        d = -0.3;
    }
       x1 = x1 + d;
    
    //big house
    //roof1
    glColor3f(.9, .5, 0);
    glBegin(GL_QUADS);
    glVertex2f(1020,330);
    glVertex2f(1280,330);
    glVertex2f(1220,380);
    glVertex2f(950,380);
    glEnd();
    //side roof
    glColor3f(.8, .6, 0);
    glBegin(GL_POLYGON);
    glVertex2f(1020,330);
    glVertex2f(950,380);
    glVertex2f(880,330);
    glEnd();
    //body 1
    glColor3f(.7, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(1020,330);
    glVertex2f(1270,330);
    glVertex2f(1270,250);
    glVertex2f(1020,210);
    glEnd();
    //door
    glColor3f(1, 1, 0);
    glBegin(GL_QUADS);
    glVertex2f(1100,280);
    glVertex2f(1150,280);
    glVertex2f(1150,230);
    glVertex2f(1100,223);
    glEnd();
    
    //door left
    glColor3f(0, 1, 0);
    glBegin(GL_QUADS);
    glVertex2f(1100,280);
    glVertex2f(1120,270);
    glVertex2f(1120,233);
    glVertex2f(1100,223);
    glEnd();
    //door right
    glColor3f(0, 1, 0);
    glBegin(GL_QUADS);
    glVertex2f(1130,270);
    glVertex2f(1150,280);
    glVertex2f(1150,230);
    glVertex2f(1130,233);
    glEnd();
    
    
    //body 2
    glColor3f(1, 0, 0);
    glBegin(GL_QUADS);
    glVertex2f(1020,330);
    glVertex2f(880,330);
    glVertex2f(880,250);
    glVertex2f(1020,210);
    glEnd();
    //door 2
    glColor3f(0, 1, 0);
    glBegin(GL_QUADS);
    glVertex2f(970,280);
    glVertex2f(930,280);
    glVertex2f(930,235);
    glVertex2f(970,224);
    glEnd();
    


    
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();

    //Sky
    glColor3f(0.44, 0.63, 0.89);
    glBegin(GL_QUADS);
    glVertex2f(0,450);
    glVertex2f(1300,450);
    glVertex2f(1300,700);
    glVertex2f(0,700);
    glEnd();

    
    //cloud
    float x,y,t;
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=1000+c+30*cos(t);
           y=550+25*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=1050+c+45*cos(t);
           y=550+40*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
   
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=1150+c+30*cos(t);
           y=550+25*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=1100+c+45*cos(t);
           y=550+40*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
    //cloud
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=750+c+30*cos(t);
           y=600+25*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=800+c+45*cos(t);
           y=600+40*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
   
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=900+c+30*cos(t);
           y=600+25*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=850+c+45*cos(t);
           y=600+40*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
    //cloud
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=500+c+30*cos(t);
           y=520+25*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=550+c+45*cos(t);
           y=520+40*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
   
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=650+c+30*cos(t);
           y=520+25*sin(t);
           glVertex2i(x, y);
       }
       glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(255,255,255);
    for (int i = 0; i<=360; i++) {
           t=i*3.1416/180;
           x=600+c+45*cos(t);
           y=520+40*sin(t);
           glVertex2i(x, y);
       }
       glEnd();

       
        
        if(c > 1300)
        {
            c = -1300;
        }
        c += d1;
    drawSun();
    river();
    land();
    
    glutPostRedisplay();

    glutSwapBuffers();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);

    glutInitWindowSize(1300, 700);
    glutCreateWindow("Environmental Simulation");

    glClearColor(1, 1, 1, 1);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 1300, 0, 700);

    glMatrixMode(GL_MODELVIEW);

    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}

