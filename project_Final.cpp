#include <iostream>
#include<GL/gl.h>
#include <GL/glut.h>
#include <math.h>
using namespace std;
float _move =0.0f;
float _move1 =0.0f;
float _angle1=0.0f;
float position = 0.0f;
float speed = 0.5f;
float _move11 =0.0f;
float _move12 =0.0f;




void circle(float radius, float xC, float yC, float r, float g, float b)
{
   glBegin(GL_POLYGON);// Draw a Red 1x1 Square centered at origin
    for(int i=0;i<200;i++)
        {
            glColor3ub(r,g,b);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float r=radius;
            float x = r * cos(A);
            float y = r * sin(A);
            glVertex2f(x+xC,y+yC);
        }




    glEnd();

}



//Cloud----A1

void cloud1()
{

circle(3.5,19,121,255, 255, 255);
circle(3.5,22,125,255, 255, 255);
circle(3.5,23,118,255, 255, 255);
circle(3.5,23,117,255, 255, 255);
circle(3.5,25,120,255, 255, 255);
circle(3.5,22,130,255, 255, 255);
circle(3.5,25,120,255, 255, 255);


}

void cloud1_trans()
{

glPushMatrix();
    glTranslatef(2,5,0);
    cloud1();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(30,5,0);
    cloud1();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-29,15,0);
    cloud1();
    glPopMatrix();glPushMatrix();
    glTranslatef(-48,28,0);
    cloud1();
    glPopMatrix();glPushMatrix();
    glTranslatef(-65,-5,0);
    cloud1();
    glPopMatrix();



}



void cloud()
{
glPushMatrix();
glTranslatef(_move, 0.0f, 0.0f);
circle(3.5,19,121,255, 255, 255);
circle(3.5,22,125,255, 255, 255);
circle(3.5,23,118,255, 255, 255);
circle(3.5,23,117,255, 255, 255);
circle(3.5,25,120,255, 255, 255);
circle(3.5,22,130,255, 255, 255);
circle(3.5,25,120,255, 255, 255);
glPopMatrix();

}
void cloud_trans()
{
    glPushMatrix();
    glTranslatef(2,5,0);
    cloud();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(25,5,0);
    cloud();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-25,8,0);
    cloud();
    glPopMatrix();glPushMatrix();
    glTranslatef(-27,8,0);
    cloud();
    glPopMatrix();glPushMatrix();
    glTranslatef(-50,10,0);
    cloud();
    glPopMatrix();


}



//Wheel----A2
void wheel()
{
    float carBodyOffset = _move;
    float wheelOffset1 = carBodyOffset + 33.5f;
    float wheelOffset2 = carBodyOffset + 41.2f;

    // Draw the first wheel
    glPushMatrix();
    glTranslatef(wheelOffset1, 56.2f, 0.8f);
    glRotatef(_angle1, 0.0f, 0.0f, 1.0f);
    glColor3f(0.0f, 0.0f, 0.0f);
    //glutSolidSphere(2.0f, 20, 10); // Increase the sphere radius for visibility
    glutSolidTorus(1.5f, 0.5f, 12, 11);
    glPopMatrix();

    // Draw the second wheel
    glPushMatrix();
    glTranslatef(wheelOffset2, 56.2f, 0.8f);
    glRotatef(_angle1, 0.0f, 0.0f, 1.0f);
    glColor3f(0.0f, 0.0f, 0.0f);
    //glutSolidSphere(2.0f, 20, 20); // Increase the sphere radius for visibility
    glutSolidTorus(1.5f, 0.5f, 12, 11);
    glPopMatrix();
}



//BridgeCar-----A3
void drawCar()
{
    // Draw car body
    glColor3ub(21, 45, 207);//blue
    glPushMatrix();
    glTranslatef(_move, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(30,57);
    glVertex2f(45, 57);
    glVertex2f(45, 61);
    glVertex2f(43,65);
    glVertex2f(36, 65);
    glVertex2f(30,61);
    glEnd();

    glColor3ub(158, 155, 153);
    glBegin(GL_POLYGON);
    glVertex2f(32,61);
    glVertex2f(37, 61);
    glVertex2f(37,64);
    glEnd();

    glColor3ub(158, 155, 153);
    glBegin(GL_POLYGON);
    glVertex2f(39,61);
    glVertex2f(43, 61);
    glVertex2f(43,64);
    glVertex2f(39,64);
    glEnd();

    glColor3ub(252, 36, 3);
    glBegin(GL_POLYGON);
    glVertex2f(44,58);
    glVertex2f(45, 58);
    glVertex2f(45,60);
    glVertex2f(44,60);
    glEnd();

    glColor3ub(235, 235, 235);
    glBegin(GL_POLYGON);
    glVertex2f(30,58);
    glVertex2f(31, 58);
    glVertex2f(31,60);
    glVertex2f(30,60);
    glEnd();
    //wheel();
    glPopMatrix();
    //glutSwapBuffers();


}
void drawCar4()
{
    // Draw car body
    glColor3ub(3, 105, 107);  //skyish

    glPushMatrix();
    glTranslatef(_move, 0.0f, 0.0f);

    glBegin(GL_POLYGON);
    glVertex2f(30, 57);
    glVertex2f(45, 57);
    glVertex2f(45, 61);
    glVertex2f(43, 65);
    glVertex2f(36, 65);
    glVertex2f(30, 61);
    glEnd();

    glColor3ub(169, 169, 169);
    glBegin(GL_POLYGON);
    glVertex2f(32, 61);
    glVertex2f(37, 61);
    glVertex2f(37, 64);
    glEnd();

    glColor3ub(169, 169, 169);
    glBegin(GL_POLYGON);
    glVertex2f(39, 61);
    glVertex2f(43, 61);
    glVertex2f(43, 64);
    glVertex2f(39, 64);
    glEnd();

    glColor3ub(255, 69, 0);
    glBegin(GL_POLYGON);
    glVertex2f(44, 58);
    glVertex2f(45, 58);
    glVertex2f(45, 60);
    glVertex2f(44, 60);
    glEnd();

    glColor3ub(235, 235, 235);
    glBegin(GL_POLYGON);
    glVertex2f(30, 58);
    glVertex2f(31, 58);
    glVertex2f(31, 60);
    glVertex2f(30, 60);
    glEnd();
    //wheel();
    glPopMatrix();
    //glutSwapBuffers();
}

void drawCar5()
{
    // Draw car body
    glColor3ub(107, 3, 8); //maroon

    glPushMatrix();
    glTranslatef(_move, 0.0f, 0.0f);

    glBegin(GL_POLYGON);
    glVertex2f(30, 57);
    glVertex2f(45, 57);
    glVertex2f(45, 61);
    glVertex2f(43, 65);
    glVertex2f(36, 65);
    glVertex2f(30, 61);
    glEnd();

    glColor3ub(169, 169, 169);
    glBegin(GL_POLYGON);
    glVertex2f(32, 61);
    glVertex2f(37, 61);
    glVertex2f(37, 64);
    glEnd();

    glColor3ub(169, 169, 169);
    glBegin(GL_POLYGON);
    glVertex2f(39, 61);
    glVertex2f(43, 61);
    glVertex2f(43, 64);
    glVertex2f(39, 64);
    glEnd();

    glColor3ub(255, 69, 0);
    glBegin(GL_POLYGON);
    glVertex2f(44, 58);
    glVertex2f(45, 58);
    glVertex2f(45, 60);
    glVertex2f(44, 60);
    glEnd();

    glColor3ub(235, 235, 235);
    glBegin(GL_POLYGON);
    glVertex2f(30, 58);
    glVertex2f(31, 58);
    glVertex2f(31, 60);
    glVertex2f(30, 60);
    glEnd();
    glPopMatrix();
    //glutSwapBuffers();
}



void bridgecar()
{
    glPushMatrix();
    glTranslatef(45.0, 0.0, 0.0); // Adjust the car's position
    glScalef(1.0f, 1.0f, 1.0f);          // Adjust the car's size
    drawCar4();
    wheel();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(25.0,0.0,0.0); // Adjust the car's position
    glScalef(1.0f, 1.0f, 1.0f);          // Adjust the car's size
    drawCar5();
    wheel();
    glPopMatrix();

}

//BridgeCar night

void drawCar_n()
{
    // Draw car body
    glColor3ub(21, 45, 207);//blue
    glPushMatrix();
    glTranslatef(_move, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(30,57);
    glVertex2f(45, 57);
    glVertex2f(45, 61);
    glVertex2f(43,65);
    glVertex2f(36, 65);
    glVertex2f(30,61);
    glEnd();

    glColor3ub(158, 155, 153);
    glBegin(GL_POLYGON);
    glVertex2f(32,61);
    glVertex2f(37, 61);
    glVertex2f(37,64);
    glEnd();

    glColor3ub(158, 155, 153);
    glBegin(GL_POLYGON);
    glVertex2f(39,61);
    glVertex2f(43, 61);
    glVertex2f(43,64);
    glVertex2f(39,64);
    glEnd();

    glColor3ub(252, 36, 3);
    glBegin(GL_POLYGON);
    glVertex2f(44,58);
    glVertex2f(45, 58);
    glVertex2f(45,60);
    glVertex2f(44,60);
    glEnd();

    glColor3ub(245, 237, 10);//light
    glBegin(GL_POLYGON);
    glVertex2f(30,58);
    glVertex2f(31, 58);
    glVertex2f(31,60);
    glVertex2f(30,60);
    glEnd();


    glColor3ub(245, 241, 132);//light flash
    glBegin(GL_POLYGON);
    glVertex2f(9,54);
    glVertex2f(23, 54);
    glVertex2f(29,58);
    glVertex2f(29,60);
    glEnd();



    //wheel();
    glPopMatrix();
    //glutSwapBuffers();


}
void drawCar4_n()
{
    // Draw car body
    glColor3ub(3, 105, 107);  //skyish

    glPushMatrix();
    glTranslatef(_move, 0.0f, 0.0f);

    glBegin(GL_POLYGON);
    glVertex2f(30, 57);
    glVertex2f(45, 57);
    glVertex2f(45, 61);
    glVertex2f(43, 65);
    glVertex2f(36, 65);
    glVertex2f(30, 61);
    glEnd();

    glColor3ub(169, 169, 169);
    glBegin(GL_POLYGON);
    glVertex2f(32, 61);
    glVertex2f(37, 61);
    glVertex2f(37, 64);
    glEnd();

    glColor3ub(169, 169, 169);
    glBegin(GL_POLYGON);
    glVertex2f(39, 61);
    glVertex2f(43, 61);
    glVertex2f(43, 64);
    glVertex2f(39, 64);
    glEnd();

    glColor3ub(255, 69, 0);
    glBegin(GL_POLYGON);
    glVertex2f(44, 58);
    glVertex2f(45, 58);
    glVertex2f(45, 60);
    glVertex2f(44, 60);
    glEnd();

    glColor3ub(245, 237, 10);
    glBegin(GL_POLYGON);
    glVertex2f(30, 58);
    glVertex2f(31, 58);
    glVertex2f(31, 60);
    glVertex2f(30, 60);
    glEnd();

     glColor3ub(245, 241, 132);
    glBegin(GL_POLYGON);
    glVertex2f(9,54);
    glVertex2f(23, 54);
    glVertex2f(29,58);
    glVertex2f(29,60);
    glEnd();
    //wheel();
    glPopMatrix();
    //glutSwapBuffers();
}

void drawCar5_n()
{
    // Draw car body
    glColor3ub(107, 3, 8); //maroon

    glPushMatrix();
    glTranslatef(_move, 0.0f, 0.0f);

    glBegin(GL_POLYGON);
    glVertex2f(30, 57);
    glVertex2f(45, 57);
    glVertex2f(45, 61);
    glVertex2f(43, 65);
    glVertex2f(36, 65);
    glVertex2f(30, 61);
    glEnd();

    glColor3ub(169, 169, 169);
    glBegin(GL_POLYGON);
    glVertex2f(32, 61);
    glVertex2f(37, 61);
    glVertex2f(37, 64);
    glEnd();

    glColor3ub(169, 169, 169);
    glBegin(GL_POLYGON);
    glVertex2f(39, 61);
    glVertex2f(43, 61);
    glVertex2f(43, 64);
    glVertex2f(39, 64);
    glEnd();

    glColor3ub(255, 69, 0);
    glBegin(GL_POLYGON);
    glVertex2f(44, 58);
    glVertex2f(45, 58);
    glVertex2f(45, 60);
    glVertex2f(44, 60);
    glEnd();

    glColor3ub(245, 237, 10);
    glBegin(GL_POLYGON);
    glVertex2f(30, 58);
    glVertex2f(31, 58);
    glVertex2f(31, 60);
    glVertex2f(30, 60);
    glEnd();

     glColor3ub(245, 241, 132);
    glBegin(GL_POLYGON);
    glVertex2f(9,54);
    glVertex2f(23, 54);
    glVertex2f(29,58);
    glVertex2f(29,60);
    glEnd();
    glPopMatrix();
    //glutSwapBuffers();
}



void bridgecar_n()
{
    glPushMatrix();
    glTranslatef(60.0, 0.0, 0.0); // Adjust the car's position
    glScalef(1.0f, 1.0f, 2.0f);          // Adjust the car's size
    drawCar4_n();
    wheel();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(25.0,0.0,0.0); // Adjust the car's position
    glScalef(1.0f, 1.0f, 1.0f);          // Adjust the car's size
    drawCar5_n();
    wheel();
    glPopMatrix();

}



void update(int value)
{
    _move -= 0.5;
    if(_move <- 150)
    {
        _move =150.0;
    }
    glutPostRedisplay();
    glutTimerFunc(40, update, 0);
}

void update4(int value)
{
    _move1 -= 0.5;
    if(_move1 <- 150)
    {
        _move1 =150.0;
    }
    glutPostRedisplay();
    glutTimerFunc(80, update4, 0);
}

void update1(int value)
{
    _angle1+=2.0f;
    if(_angle1 > 360.0)
    {
        _angle1-=360;
    }
    glutPostRedisplay(); //Notify GLUT that the display has changed



    glutTimerFunc(40, update1, 0); //Notify GLUT to call update again in 25 milliseconds
}

void update5(int value)//sun,moon
{
    _move11 -= 0.5;
    if(_move11 <- 100)
    {
        _move11 =100.0;
    }
    glutPostRedisplay();
    glutTimerFunc(80, update5, 0);
}

void update6(int value)//star,wave
{
    _move12 -= 0.5;
    if(_move12 <- 5)
    {
        _move12 =5.0;
    }
    glutPostRedisplay();
    glutTimerFunc(80, update6, 0);
}

//Birds------A4
void bird()
{
    glPushMatrix();
    glTranslatef(-position, 0.0f, 0.0f);
    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-32,107);    // x, y
    glVertex2f(-31,109);    // x, y
    glEnd();

    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-32,107);    // x, y
    glVertex2f(-33,109);    // x, y
    glEnd();
    glPopMatrix();
    //glutSwapBuffers();
}
void bird_trans()
{
    glPushMatrix();
    glTranslatef(2,5,0);
    bird();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-2,5,0);
    bird();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(5,8,0);
    bird();
    glPopMatrix();




    glPushMatrix();
    glTranslatef(8,11,0);
    bird();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(22,5,0);
    bird();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(18,5,0);
    bird();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(25,8,0);
    bird();
    glPopMatrix();


}
void update3(int value) {

    if(position <-150)
        position = 150;

    position -= speed;

	glutPostRedisplay();


	glutTimerFunc(100, update3, 0);
}


void handleMouse(int button, int state, int x, int y)
 {
	if (button == GLUT_LEFT_BUTTON)
	{	speed += 0.8;
			}
if (button == GLUT_RIGHT_BUTTON)
	{speed -= 0.8;   }
glutPostRedisplay();
}


//Kite------A5

void kite()
{
    glTranslatef(_move12,-_move12,0);

glPushMatrix();
   glColor3ub(204, 33, 127);//pink
    glBegin(GL_POLYGON);
    glVertex2f(20, 96);
    glVertex2f(16, 96);
    glVertex2f(20, 90);
    glEnd();

glColor3ub(81, 58, 199);//blue
    glBegin(GL_POLYGON);
    glVertex2f(20, 96);
    glVertex2f(24, 96);
    glVertex2f(20, 90);
    glEnd();
    glPopMatrix();


    glPushMatrix();
   glColor3ub(204, 33, 127);//pink
    glBegin(GL_POLYGON);
    glVertex2f(20, 96);
    glVertex2f(24, 96);
    glVertex2f(20, 100);
    glEnd();
glColor3ub(81, 58, 199);//blue
    glBegin(GL_POLYGON);
    glVertex2f(20, 96);
    glVertex2f(16, 96);
    glVertex2f(20, 100);
    glEnd();

    glPopMatrix();

}
void kite1()//
{
    glTranslatef(-_move12,_move12,0);

glPushMatrix();
   glColor3ub(197, 199, 58);//y
    glBegin(GL_POLYGON);
    glVertex2f(20, 96);
    glVertex2f(16, 96);
    glVertex2f(20, 90);
    glEnd();

glColor3ub(199, 58, 112);//p
    glBegin(GL_POLYGON);
    glVertex2f(20, 96);
    glVertex2f(24, 96);
    glVertex2f(20, 90);
    glEnd();
    glPopMatrix();


    glPushMatrix();
   glColor3ub(58, 161, 199);//b
    glBegin(GL_POLYGON);
    glVertex2f(20, 96);
    glVertex2f(24, 96);
    glVertex2f(20, 100);
    glEnd();
glColor3ub(102, 199, 58);//g
    glBegin(GL_POLYGON);
    glVertex2f(20, 96);
    glVertex2f(16, 96);
    glVertex2f(20, 100);
    glEnd();

    glPopMatrix();

}

void kite_trans()
{
  glPushMatrix();
    glTranslatef(2,42,0);
    kite();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-12,5,0);
    kite1();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(12,10,0);
    kite1();
    glPopMatrix();


    glPushMatrix();
    glTranslatef(-20,35,0);
    kite();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-60,25,0);
    kite();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-32,22,0);
    kite1();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-42,10,0);
    kite1();
    glPopMatrix();
}





//Bridge -------A6
void bridge()
{
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 242, 250); //
    glVertex2f(-50,30);
    glVertex2f(50,30);
    glVertex2f(50,34);
    glVertex2f(-50,34);  // x, y
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 242, 250); // violet
    glVertex2f(-50,50);
    glVertex2f(50,50);
    glVertex2f(50,54);
    glVertex2f(-50,54);  //
    glEnd();


//line-------------------------
    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,54);
    glVertex2f(50,54);  // x, y
    glEnd();

    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,30);    // x, y
    glVertex2f(50,30);    // x, y
    glEnd();
}


//BridgeRailing-----A7
void railing()
{
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 242, 250); // violet
    glVertex2f(-48,34);
    glVertex2f(-43,50);
    glVertex2f(-39,50);
    glVertex2f(-33,34);
    glVertex2f(-35,34);
    glVertex2f(-41,50);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3f(0.592, 0.851, 0.988); // violet
    glVertex2f(-46,34);
    glVertex2f(-41,50);
    glVertex2f(-35,34);
    glEnd();


    //Line--------------------------
    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-48,34);
    glVertex2f(-43,50);  // x, y
    glEnd();

    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-33,34);
    glVertex2f(-39,50);  // x, y
    glEnd();


    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-46,34);
    glVertex2f(-41,50);  // x, y
    glEnd();
    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-35,34);
    glVertex2f(-41,50);  // x, y
    glEnd();
    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-46,34);
    glVertex2f(-35,34);  // x, y
    glEnd();

    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-28,50);    // x, y
    glVertex2f(-39,50);    // x, y
    glEnd();
}

void railing_trans()
{

    glPushMatrix();
    glTranslatef(-15,0,0);
    railing();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(15,0,0);
    railing();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(30,0,0);
    railing();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(45,0,0);
    railing();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(60,0,0);
    railing();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(75,0,0);
    railing();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(90,0,0);
    railing();
    glPopMatrix();

}



//BridgePiller--------A8

void piller()
{
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(76, 90, 94);
    glVertex2f(-40,-5);
    glVertex2f(-20,-5);
    glVertex2f(-20,5);
    glVertex2f(-40,5);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(76, 90, 94);
    glVertex2f(-26,5);
    glVertex2f(-26,25);
    glVertex2f(-34,25);
    glVertex2f(-34,5);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(76, 90, 94);
    glVertex2f(-20,25);
    glVertex2f(-20,30);
    glVertex2f(-40,30);
    glVertex2f(-40,25);
    glEnd();


}

void piller_trans()
{
    glPushMatrix();
    glTranslatef(60,0,0);
    piller();
    glPopMatrix();

}



//ViewTree-----A9

void viewtree()
{
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(33, 145, 46);
    glVertex2f(-50,17);
    glVertex2f(-48,20);
    glVertex2f(-45,18);
    glVertex2f(-40,21);
    glVertex2f(-34,17);
    glEnd();

//line------------------------------------------------

    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(6, 186, 36); // green
    glVertex2f(-50,17);
    glVertex2f(-35,17);  // x, y
    glEnd();



}

void viewtree_trans()
{
    glPushMatrix();
    glTranslatef(24,0,0);
    viewtree();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(34,0,0);
    viewtree();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(48,0,0);
    viewtree();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(54,0,0);
    viewtree();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(60.5,0,0);
    viewtree();
    glPopMatrix();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(83.7,0,0);
    viewtree();
    glPopMatrix();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(90,0,0);
    viewtree();
    glPopMatrix();

}


//BridgeLamp------A10
void lamp()
{
    glBegin(GL_POLYGON);              //body
    glColor3ub(28, 28, 27);
    glVertex2f(-42,54);
    glVertex2f(-41,54);
    glVertex2f(-41,90);
    glVertex2f(-42,90);

    glEnd();

    glBegin(GL_POLYGON);              //light
    //glColor3ub(240, 236, 127);
     glColor3ub(255, 255, 255);
    glVertex2f(-44,90);
    glVertex2f(-39,90);
    glVertex2f(-41,95);
    glVertex2f(-42,95);

    glEnd();

    glBegin(GL_POLYGON);          //top triangle
    glColor3ub(28, 28, 27);
    glVertex2f(-42,95);
    glVertex2f(-41,95);
    glVertex2f(-41.5,98);
    glEnd();


    //line----------------------

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-44,90);
    glVertex2f(-39,90);  // x, y
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-39,90);  // x, y
    glVertex2f(-41,95);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-40,90);  // x, y
    glVertex2f(-41,95);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-43,90);  // x, y
    glVertex2f(-42,95);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-44,90);  // x, y
    glVertex2f(-42,95);
    glEnd();


}
void lampN()
{
    glBegin(GL_POLYGON);              //body
    glColor3ub(28, 28, 27);
    glVertex2f(-42,54);
    glVertex2f(-41,54);
    glVertex2f(-41,90);
    glVertex2f(-42,90);

    glEnd();

    glBegin(GL_POLYGON);              //light
    glColor3ub(240, 236, 127);
    glVertex2f(-44,90);
    glVertex2f(-39,90);
    glVertex2f(-41,95);
    glVertex2f(-42,95);

    glEnd();

    glBegin(GL_POLYGON);          //top triangle
    glColor3ub(28, 28, 27);
    glVertex2f(-42,95);
    glVertex2f(-41,95);
    glVertex2f(-41.5,98);
    glEnd();


    //line----------------------

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-44,90);
    glVertex2f(-39,90);  // x, y
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-39,90);  // x, y
    glVertex2f(-41,95);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-40,90);  // x, y
    glVertex2f(-41,95);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-43,90);  // x, y
    glVertex2f(-42,95);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(1,1,1); // black
    glVertex2f(-44,90);  // x, y
    glVertex2f(-42,95);
    glEnd();


}



void lamp_trans()
{
    glPushMatrix();
    glTranslatef(24,0,0);
    lamp();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(48,0,0);
    lamp();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(72,0,0);
    lamp();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(96,0,0);
    lamp();
    glPopMatrix();
}

void lamp_trans_1()
{
    glPushMatrix();
    glTranslatef(12,0,0);
    lamp();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(36,0,0);
    lamp();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(60,0,0);
    lamp();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(84,0,0);
    lamp();
    glPopMatrix();
}
void lamp_transN()
{
    glPushMatrix();
    glTranslatef(24,0,0);
    lampN();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(48,0,0);
    lampN();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(72,0,0);
    lampN();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(96,0,0);
    lampN();
    glPopMatrix();
}

void lamp_trans_1N()
{
    glPushMatrix();
    glTranslatef(12,0,0);
    lampN();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(36,0,0);
    lampN();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(60,0,0);
    lampN();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(84,0,0);
    lampN();
    glPopMatrix();
}



//Sun-----A11
void sun()
{
    glPushMatrix();
    glTranslatef(-_move11,_move11, 0.0f);
             // Each set of 4 vertices form a quad
    circle(10, -40, 135,237, 230, 33);
    glPopMatrix();
    //glutSwapBuffers();
}


//Moon -----A12
void moon()
{
    glPushMatrix();
    glTranslatef(_move11,-_move11, 0.0f);
             // Each set of 4 vertices form a quad
    circle(10, -60, 135,252, 252, 247);
    glPopMatrix();
    //glutSwapBuffers();
}




//Sailing Boat----------A13
void sailing_boat()
{
    glPushMatrix();
    glTranslatef(_move1, 0.0f, 0.0f);
    glBegin(GL_POLYGON);//boat body
    glColor3ub(1,1,1);
    glVertex2f(-10,5);
    glVertex2f(0,5);
    glVertex2f(4,10);
    glVertex2f(-14,10);
    glEnd();


    glBegin(GL_LINES);
    glColor3ub(1,1,1);
    glVertex2f(-8,10);
    glVertex2f(-8,25);  // x, y
    glEnd();


glBegin(GL_POLYGON);//sail
    glColor3ub(219, 67, 44);
    glVertex2f(-8,25);
    glVertex2f(-4,11);
    glVertex2f(-8,11);
    glEnd();



    glBegin(GL_POLYGON);//sail
    glColor3ub(252, 146, 58);
    glVertex2f(-9,30);
    glVertex2f(-14,11);
    glVertex2f(-9,11);
    glEnd();

 glBegin(GL_LINES);
    glColor3ub(1,1,1);
    glVertex2f(-9,10);
    glVertex2f(-9,30);  // x, y
    glEnd();


 glBegin(GL_POLYGON);//boatman
    glColor3ub(126, 44, 156);
    glVertex2f(0,10);
    glVertex2f(3,10);
    glVertex2f(2,18);
    glVertex2f(1,18);
    glEnd();

    circle(1.5,1.5,18,1,1,1);
    circle(1.5,1.5,19,1,1,1);


glBegin(GL_LINES);//hand
    glColor3ub(1,1,1);
    glVertex2f(1.5,14);
    glVertex2f(-1.5,16);  // x, y
    glEnd();

    glBegin(GL_LINES);//hand
    glColor3ub(1,1,1);
    glVertex2f(1.5,14);
    glVertex2f(-1.5,16);  // x, y
    glEnd();

    glBegin(GL_LINES);//hand
    glColor3ub(158, 75, 3);
    glVertex2f(-5,5);
    glVertex2f(1,22);  // x, y
    glEnd();
        glPopMatrix();

}

void sailing_boat1()
{
    glPushMatrix();
    glTranslatef(-_move1, 0.0f, 0.0f);
    glBegin(GL_POLYGON);//boat body
    glColor3ub(1,1,1);
    glVertex2f(-10,5);
    glVertex2f(0,5);
    glVertex2f(4,10);
    glVertex2f(-14,10);
    glEnd();


    glBegin(GL_LINES);
    glColor3ub(1,1,1);
    glVertex2f(-8,10);
    glVertex2f(-8,25);  // x, y
    glEnd();


glBegin(GL_POLYGON);//sail
    glColor3ub(122, 179, 25);
    glVertex2f(-8,25);
    glVertex2f(-4,11);
    glVertex2f(-8,11);
    glEnd();



    glBegin(GL_POLYGON);//sail
    glColor3ub(179, 51, 25);
    glVertex2f(-9,30);
    glVertex2f(-14,11);
    glVertex2f(-9,11);
    glEnd();

 glBegin(GL_LINES);
    glColor3ub(1,1,1);
    glVertex2f(-9,10);
    glVertex2f(-9,30);  // x, y
    glEnd();


 glBegin(GL_POLYGON);//boatman
    glColor3ub(25, 68, 179);
    glVertex2f(0,10);
    glVertex2f(3,10);
    glVertex2f(2,18);
    glVertex2f(1,18);
    glEnd();

    circle(1.5,1.5,18,1,1,1);
    circle(1.5,1.5,19,1,1,1);


glBegin(GL_LINES);//hand
    glColor3ub(1,1,1);
    glVertex2f(1.5,14);
    glVertex2f(-1.5,16);  // x, y
    glEnd();

    glBegin(GL_LINES);//hand
    glColor3ub(1,1,1);
    glVertex2f(1.5,14);
    glVertex2f(-1.5,16);  // x, y
    glEnd();

    glBegin(GL_LINES);//hand
    glColor3ub(158, 75, 3);
    glVertex2f(-5,5);
    glVertex2f(1,22);  // x, y
    glEnd();
        glPopMatrix();

}


void sailing_boat_trans(){

glPushMatrix();
    glTranslatef(12,-10,0);
    sailing_boat();
    glPopMatrix();


    glPushMatrix();
    glTranslatef(60,-13,0);
    sailing_boat();
    glPopMatrix();
}
void sailing_boat1_trans(){

glPushMatrix();
    glTranslatef(-12,-5,0);
    sailing_boat1();
    glPopMatrix();


    glPushMatrix();
    glTranslatef(-45,5,0);
    sailing_boat1();
    glPopMatrix();
}






//prerona end---------------------------------------------------------
//---------------------------------------------------------------------
//RIMI____________________________________________________________________________
//----------------------------------------------------------------------------------



//River -----------A14
void river()
{
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(10, 136, 199);
    glVertex2f(-50,17);
    glVertex2f(50,17);
    glVertex2f(50,-120);
    glVertex2f(-50,-120);
    glEnd();

}


//Wave------------A15

void wave()
{


//sro
circle(3,10,-10,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(7,-10);
    glVertex2f(7,-13);
    glVertex2f(13,-13);
    glVertex2f(13,-10);
    glEnd();

    circle(3,0,-10,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-3,-10);
    glVertex2f(-3,-13);
    glVertex2f(3,-13);
    glVertex2f(3,-10);
    glEnd();

    circle(3,-10,-10,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-7,-10);
    glVertex2f(-7,-13);
    glVertex2f(-13,-13);
    glVertex2f(-13,-10);
    glEnd();

    circle(3,-20,-10,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-17,-10);
    glVertex2f(-17,-13);
    glVertex2f(-23,-13);
    glVertex2f(-23,-10);
    glEnd();

    circle(3,-30,-10,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-27,-10);
    glVertex2f(-27,-13);
    glVertex2f(-33,-13);
    glVertex2f(-33,-10);
    glEnd();


    circle(3,-40,-10,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-37,-10);
    glVertex2f(-37,-13);
    glVertex2f(-43,-13);
    glVertex2f(-43,-10);
    glEnd();

    circle(3,20,-10,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(17,-10);
    glVertex2f(17,-13);
    glVertex2f(23,-13);
    glVertex2f(23,-10);
    glEnd();


    circle(3,30,-10,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(27,-10);
    glVertex2f(27,-13);
    glVertex2f(33,-13);
    glVertex2f(33,-10);
    glEnd();


    circle(3,40,-10,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(37,-10);
    glVertex2f(37,-13);
    glVertex2f(43,-13);
    glVertex2f(43,-10);
    glEnd();

    circle(3,10,-30,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(7,-30);
    glVertex2f(7,-33);
    glVertex2f(13,-33);
    glVertex2f(13,-30);
    glEnd();

    circle(3,0,-30,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-3,-30);
    glVertex2f(-3,-33);
    glVertex2f(3,-33);
    glVertex2f(3,-30);
    glEnd();

    circle(3,-10,-30,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-7,-30);
    glVertex2f(-7,-33);
    glVertex2f(-13,-33);
    glVertex2f(-13,-30);
    glEnd();

    circle(3,-20,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-17,-30);
    glVertex2f(-17,-33);
    glVertex2f(-23,-33);
    glVertex2f(-23,-30);
    glEnd();

    circle(3,-30,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-27,-30);
    glVertex2f(-27,-33);
    glVertex2f(-33,-33);
    glVertex2f(-33,-30);
    glEnd();


    circle(3,-40,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-37,-30);
    glVertex2f(-37,-33);
    glVertex2f(-43,-33);
    glVertex2f(-43,-30);
    glEnd();

    circle(3,20,-30,17, 84, 122);
glBegin(GL_POLYGON);
                        // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(17,-30);
    glVertex2f(17,-33);
    glVertex2f(23,-33);
    glVertex2f(23,-30);
    glEnd();


    circle(3,30,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(27,-30);
    glVertex2f(27,-33);
    glVertex2f(33,-33);
    glVertex2f(33,-30);
    glEnd();


    circle(3,40,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(37,-30);
    glVertex2f(37,-33);
    glVertex2f(43,-33);
    glVertex2f(43,-30);
    glEnd();


    circle(3,10,-30,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(7,-30);
    glVertex2f(7,-33);
    glVertex2f(13,-33);
    glVertex2f(13,-30);
    glEnd();

    circle(3,0,-30,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-3,-30);
    glVertex2f(-3,-33);
    glVertex2f(3,-33);
    glVertex2f(3,-30);
    glEnd();

    circle(3,-10,-30,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-7,-30);
    glVertex2f(-7,-33);
    glVertex2f(-13,-33);
    glVertex2f(-13,-30);
    glEnd();

    circle(3,-20,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-17,-30);
    glVertex2f(-17,-33);
    glVertex2f(-23,-33);
    glVertex2f(-23,-30);
    glEnd();

    circle(3,-30,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-27,-30);
    glVertex2f(-27,-33);
    glVertex2f(-33,-33);
    glVertex2f(-33,-30);
    glEnd();


    circle(3,-40,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-37,-30);
    glVertex2f(-37,-33);
    glVertex2f(-43,-33);
    glVertex2f(-43,-30);
    glEnd();

    circle(3,20,-30,17, 84, 122);
glBegin(GL_POLYGON);
                        // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(17,-30);
    glVertex2f(17,-33);
    glVertex2f(23,-33);
    glVertex2f(23,-30);
    glEnd();


    circle(3,30,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(27,-30);
    glVertex2f(27,-33);
    glVertex2f(33,-33);
    glVertex2f(33,-30);
    glEnd();


    circle(3,40,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(37,-30);
    glVertex2f(37,-33);
    glVertex2f(43,-33);
    glVertex2f(43,-30);
    glEnd();

    circle(3,10,-30,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(7,-30);
    glVertex2f(7,-33);
    glVertex2f(13,-33);
    glVertex2f(13,-30);
    glEnd();

    circle(3,0,-30,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-3,-30);
    glVertex2f(-3,-33);
    glVertex2f(3,-33);
    glVertex2f(3,-30);
    glEnd();

    circle(3,-10,-30,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-7,-30);
    glVertex2f(-7,-33);
    glVertex2f(-13,-33);
    glVertex2f(-13,-30);
    glEnd();

    circle(3,-20,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-17,-30);
    glVertex2f(-17,-33);
    glVertex2f(-23,-33);
    glVertex2f(-23,-30);
    glEnd();

    circle(3,-30,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-27,-30);
    glVertex2f(-27,-33);
    glVertex2f(-33,-33);
    glVertex2f(-33,-30);
    glEnd();


    circle(3,-40,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-37,-30);
    glVertex2f(-37,-33);
    glVertex2f(-43,-33);
    glVertex2f(-43,-30);
    glEnd();

    circle(3,20,-30,17, 84, 122);
glBegin(GL_POLYGON);
                        // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(17,-30);
    glVertex2f(17,-33);
    glVertex2f(23,-33);
    glVertex2f(23,-30);
    glEnd();


    circle(3,30,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(27,-30);
    glVertex2f(27,-33);
    glVertex2f(33,-33);
    glVertex2f(33,-30);
    glEnd();


    circle(3,40,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(37,-30);
    glVertex2f(37,-33);
    glVertex2f(43,-33);
    glVertex2f(43,-30);
    glEnd();


    circle(3,10,-50,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(7,-50);
    glVertex2f(7,-53);
    glVertex2f(13,-53);
    glVertex2f(13,-50);
    glEnd();

    circle(3,0,-50,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-3,-50);
    glVertex2f(-3,-53);
    glVertex2f(3,-53);
    glVertex2f(3,-50);
    glEnd();

    circle(3,-10,-50,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-7,-50);
    glVertex2f(-7,-53);
    glVertex2f(-13,-53);
    glVertex2f(-13,-50);
    glEnd();

    circle(3,-20,-50,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-17,-50);
    glVertex2f(-17,-53);
    glVertex2f(-23,-53);
    glVertex2f(-23,-50);
    glEnd();

    circle(3,-30,-50,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-27,-50);
    glVertex2f(-27,-53);
    glVertex2f(-33,-53);
    glVertex2f(-33,-50);
    glEnd();


    circle(3,-40,-50,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-37,-50);
    glVertex2f(-37,-53);
    glVertex2f(-43,-53);
    glVertex2f(-43,-50);
    glEnd();

    circle(3,20,-50,17, 84, 122);
glBegin(GL_POLYGON);
                        // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(17,-50);
    glVertex2f(17,-53);
    glVertex2f(23,-53);
    glVertex2f(23,-50);
    glEnd();


    circle(3,30,-50,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(27,-50);
    glVertex2f(27,-53);
    glVertex2f(33,-53);
    glVertex2f(33,-50);
    glEnd();


    circle(3,40,-50,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(37,-50);
    glVertex2f(37,-53);
    glVertex2f(43,-53);
    glVertex2f(43,-50);
    glEnd();


    circle(3,10,-70,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(7,-70);
    glVertex2f(7,-73);
    glVertex2f(13,-73);
    glVertex2f(13,-70);
    glEnd();

    circle(3,0,-70,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-3,-70);
    glVertex2f(-3,-73);
    glVertex2f(3,-73);
    glVertex2f(3,-70);
    glEnd();

    circle(3,-10,-70,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-7,-70);
    glVertex2f(-7,-73);
    glVertex2f(-13,-73);
    glVertex2f(-13,-70);
    glEnd();

    circle(3,-20,-70,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-17,-70);
    glVertex2f(-17,-73);
    glVertex2f(-23,-73);
    glVertex2f(-23,-70);
    glEnd();

    circle(3,-30,-70,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-27,-70);
    glVertex2f(-27,-73);
    glVertex2f(-33,-73);
    glVertex2f(-33,-70);
    glEnd();


    circle(3,-40,-70,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-37,-70);
    glVertex2f(-37,-73);
    glVertex2f(-43,-73);
    glVertex2f(-43,-70);
    glEnd();

    circle(3,20,-70,17, 84, 122);
glBegin(GL_POLYGON);
                        // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(17,-70);
    glVertex2f(17,-73);
    glVertex2f(23,-73);
    glVertex2f(23,-70);
    glEnd();


    circle(3,30,-70,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(27,-70);
    glVertex2f(27,-73);
    glVertex2f(33,-73);
    glVertex2f(33,-70);
    glEnd();


    circle(3,40,-30,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(37,-30);
    glVertex2f(37,-33);
    glVertex2f(43,-33);
    glVertex2f(43,-30);
    glEnd();


    circle(3,10,-70,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(7,-70);
    glVertex2f(7,-73);
    glVertex2f(13,-73);
    glVertex2f(13,-70);
    glEnd();

    circle(3,0,-70,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-3,-70);
    glVertex2f(-3,-73);
    glVertex2f(3,-73);
    glVertex2f(3,-70);
    glEnd();

    circle(3,-10,-70,17, 84, 122);
glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-7,-70);
    glVertex2f(-7,-73);
    glVertex2f(-13,-73);
    glVertex2f(-13,-70);
    glEnd();

    circle(3,-20,-70,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-17,-70);
    glVertex2f(-17,-73);
    glVertex2f(-23,-73);
    glVertex2f(-23,-70);
    glEnd();

    circle(3,-30,-70,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-27,-70);
    glVertex2f(-27,-73);
    glVertex2f(-33,-73);
    glVertex2f(-33,-70);
    glEnd();


    circle(3,-40,-70,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(-37,-70);
    glVertex2f(-37,-73);
    glVertex2f(-43,-73);
    glVertex2f(-43,-70);
    glEnd();

    circle(3,20,-70,17, 84, 122);
glBegin(GL_POLYGON);
                        // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(17,-70);
    glVertex2f(17,-73);
    glVertex2f(23,-73);
    glVertex2f(23,-70);
    glEnd();


    circle(3,30,-70,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(27,-70);
    glVertex2f(27,-73);
    glVertex2f(33,-73);
    glVertex2f(33,-70);
    glEnd();


    circle(3,40,-70,17, 84, 122);
glBegin(GL_POLYGON);
                            // Each set of 4 vertices form a quad
    glColor3ub(41, 128, 158);// soil colour//pa
    glVertex2f(37,-70);
    glVertex2f(37,-73);
    glVertex2f(43,-73);
    glVertex2f(43,-70);
    glEnd();


}
void wave1()
{
     glPushMatrix();
glTranslatef(12, 20, 0.0);
wave();
glPopMatrix();

glPushMatrix();
glTranslatef(-22, 12, 0.0);
wave();
glPopMatrix();

glPushMatrix();
glTranslatef(12, -28, 0.0);
wave();
glPopMatrix();
}
//sob jayga move korbe...
void wave_move ()
{
   glPushMatrix();
glTranslatef(_move12, _move12, 0.0);
wave();
glPopMatrix();
 glPushMatrix();
glTranslatef(_move12, _move12, 0.0);
wave1();
glPopMatrix();
}

//Grass----------A16
void grass()
{
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(51, 140, 34);
    glVertex2f(-50,-130);
    glVertex2f(50,-130);
    glVertex2f(50,-120);
    glVertex2f(-50,-120);
    glEnd();

}



//Resturant-------------A17

void resturant()
{


//ghor

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(51, 57, 94);
    glVertex2f(-33,-120);
    glVertex2f(-10,-120);
    glVertex2f(-10,-60);
    glVertex2f(-33,-60);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 104, 17);
    glVertex2f(-35,-68);
    glVertex2f(-8,-68);
    glVertex2f(-8,-64);
    glVertex2f(-35,-64);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(247, 172, 10);//orange
    glVertex2f(-34,-70);
    glVertex2f(-9,-70);
    glVertex2f(-9,-68);
    glVertex2f(-34,-68);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(120, 114, 111);//ash
    glVertex2f(-35,-120);
    glVertex2f(-8,-120);
    glVertex2f(-8,-116);
    glVertex2f(-35,-116);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(147, 185, 204);//glass colour
    glVertex2f(-31,-112);
    glVertex2f(-26,-112);
    glVertex2f(-26,-72);
    glVertex2f(-31,-72);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(147, 185, 204);//glass colour
    glVertex2f(-17,-112);
    glVertex2f(-12,-112);
    glVertex2f(-12,-72);
    glVertex2f(-17,-72);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(147, 185, 204);//glass colour
    glVertex2f(-31,-112);
    glVertex2f(-24,-112);
    glVertex2f(-24,-72);
    glVertex2f(-31,-72);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(147, 185, 204);//glass colour
    glVertex2f(-22,-116);
    glVertex2f(-19,-116);
    glVertex2f(-19,-74);
    glVertex2f(-22,-74);
    glEnd();

    //circle
    circle(7,-23,-66,18, 120, 35);
//pizza
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(230, 169, 16);//orange colour
    glVertex2f(-21,-70);
    glVertex2f(-20,-70);
    glVertex2f(-20,-60);
    glVertex2f(-21,-60);
    glEnd();
    //triangles
    glColor3ub(184, 58, 17);//dark red
    glBegin(GL_TRIANGLES);
    glVertex2f(-21,-70);
    glVertex2f(-21,-60);
    glVertex2f(-28,-65);
    glEnd();
//tree
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(230, 169, 16);//orange colour
    glVertex2f(-5,-120);
    glVertex2f(-0,-120);
    glVertex2f(-0,-117);
    glVertex2f(-5,-117);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(230, 169, 16);//orange colour
    glVertex2f(-5,-117);
    glVertex2f(-0,-117);
    glVertex2f(2,-112);
    glVertex2f(-7,-112);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(224, 106, 27);// red orange colour
    glVertex2f(-7,-112);
    glVertex2f(2,-112);
    glVertex2f(2,-109);
    glVertex2f(-7,-109);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(138, 94, 65);// soil colour
    glVertex2f(-3,-109);
    glVertex2f(-2,-109);
    glVertex2f(-2,-96);
    glVertex2f(-3,-96);
    glEnd();

    //triangles
    glColor3ub(24, 181, 50);//dark red
    glBegin(GL_TRIANGLES);
    glVertex2f(-8,-96);
    glVertex2f(3,-96);
    glVertex2f(-2.5,-80);
    glEnd();

    //triangles
    glColor3ub(24, 181, 50);//dark red
    glBegin(GL_TRIANGLES);
    glVertex2f(-6,-96);
    glVertex2f(1,-96);
    glVertex2f(-2.5,-60);
    glEnd();





 //ghat

//line
    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-45,-120);    // x, y
    glVertex2f(-45,-60);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-65);    // x, y
    glVertex2f(-43,-65);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-68);    // x, y
    glVertex2f(-43,-68);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-71);    // x, y
    glVertex2f(-43,-71);    // x, y
    glEnd();
 glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-74);    // x, y
    glVertex2f(-43,-74);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-77);    // x, y
    glVertex2f(-43,-77);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-80);    // x, y
    glVertex2f(-43,-80);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-83);    // x, y
    glVertex2f(-43,-83);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-86);    // x, y
    glVertex2f(-43,-86);    // x, y
    glEnd();
 glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-89);    // x, y
    glVertex2f(-43,-89);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-91);    // x, y
    glVertex2f(-43,-91);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-94);    // x, y
    glVertex2f(-43,-94);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-97);    // x, y
    glVertex2f(-43,-97);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-100);    // x, y
    glVertex2f(-43,-100);    // x, y
    glEnd();

glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(85, 86, 87);// ash colour//
    glVertex2f(-50,-120);
    glVertex2f(-45,-120);
    glVertex2f(-45,-103);
    glVertex2f(-50,-103);
    glEnd();
   }



   void resturantN()
{


//ghor

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(51, 57, 94);
    glVertex2f(-33,-120);
    glVertex2f(-10,-120);
    glVertex2f(-10,-60);
    glVertex2f(-33,-60);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 104, 17);
    glVertex2f(-35,-68);
    glVertex2f(-8,-68);
    glVertex2f(-8,-64);
    glVertex2f(-35,-64);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(247, 172, 10);//orange
    glVertex2f(-34,-70);
    glVertex2f(-9,-70);
    glVertex2f(-9,-68);
    glVertex2f(-34,-68);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(120, 114, 111);//ash
    glVertex2f(-35,-120);
    glVertex2f(-8,-120);
    glVertex2f(-8,-116);
    glVertex2f(-35,-116);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    //glColor3ub(147, 185, 204);//glass colour
    glColor3ub(240, 236, 127);
    glVertex2f(-31,-112);
    glVertex2f(-26,-112);
    glVertex2f(-26,-72);
    glVertex2f(-31,-72);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    //glColor3ub(147, 185, 204);//glass colour
    glColor3ub(240, 236, 127);
    glVertex2f(-17,-112);
    glVertex2f(-12,-112);
    glVertex2f(-12,-72);
    glVertex2f(-17,-72);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    //glColor3ub(147, 185, 204);//glass colour
    glColor3ub(240, 236, 127);
    glVertex2f(-31,-112);
    glVertex2f(-24,-112);
    glVertex2f(-24,-72);
    glVertex2f(-31,-72);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(147, 185, 204);//glass colour
    //glColor3ub(240, 236, 127);
    glVertex2f(-22,-116);
    glVertex2f(-19,-116);
    glVertex2f(-19,-74);
    glVertex2f(-22,-74);
    glEnd();

    //circle
    circle(7,-23,-66,18, 120, 35);
//pizza
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(230, 169, 16);//orange colour
    glVertex2f(-21,-70);
    glVertex2f(-20,-70);
    glVertex2f(-20,-60);
    glVertex2f(-21,-60);
    glEnd();
    //triangles
    glColor3ub(184, 58, 17);//dark red
    glBegin(GL_TRIANGLES);
    glVertex2f(-21,-70);
    glVertex2f(-21,-60);
    glVertex2f(-28,-65);
    glEnd();
//tree
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(230, 169, 16);//orange colour
    glVertex2f(-5,-120);
    glVertex2f(-0,-120);
    glVertex2f(-0,-117);
    glVertex2f(-5,-117);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(230, 169, 16);//orange colour
    glVertex2f(-5,-117);
    glVertex2f(-0,-117);
    glVertex2f(2,-112);
    glVertex2f(-7,-112);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(224, 106, 27);// red orange colour
    glVertex2f(-7,-112);
    glVertex2f(2,-112);
    glVertex2f(2,-109);
    glVertex2f(-7,-109);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(138, 94, 65);// soil colour
    glVertex2f(-3,-109);
    glVertex2f(-2,-109);
    glVertex2f(-2,-96);
    glVertex2f(-3,-96);
    glEnd();

    //triangles
    glColor3ub(24, 181, 50);//dark red
    glBegin(GL_TRIANGLES);
    glVertex2f(-8,-96);
    glVertex2f(3,-96);
    glVertex2f(-2.5,-80);
    glEnd();

    //triangles
    glColor3ub(24, 181, 50);//dark red
    glBegin(GL_TRIANGLES);
    glVertex2f(-6,-96);
    glVertex2f(1,-96);
    glVertex2f(-2.5,-60);
    glEnd();





 //ghat

//line
    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-45,-120);    // x, y
    glVertex2f(-45,-60);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-65);    // x, y
    glVertex2f(-43,-65);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-68);    // x, y
    glVertex2f(-43,-68);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-71);    // x, y
    glVertex2f(-43,-71);    // x, y
    glEnd();
 glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-74);    // x, y
    glVertex2f(-43,-74);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-77);    // x, y
    glVertex2f(-43,-77);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-80);    // x, y
    glVertex2f(-43,-80);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-83);    // x, y
    glVertex2f(-43,-83);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-86);    // x, y
    glVertex2f(-43,-86);    // x, y
    glEnd();
 glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-89);    // x, y
    glVertex2f(-43,-89);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-91);    // x, y
    glVertex2f(-43,-91);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-94);    // x, y
    glVertex2f(-43,-94);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-97);    // x, y
    glVertex2f(-43,-97);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-50,-100);    // x, y
    glVertex2f(-43,-100);    // x, y
    glEnd();

glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(85, 86, 87);// ash colour//
    glVertex2f(-50,-120);
    glVertex2f(-45,-120);
    glVertex2f(-45,-103);
    glVertex2f(-50,-103);
    glEnd();
   }
   
   //Bench,Lamp,Another res---------A18

void bench()
{
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1);// soil colour//pa
    glVertex2f(6,-120);
    glVertex2f(7,-120);
    glVertex2f(7,-108);
    glVertex2f(6,-108);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1);// soil colour//pa
    glVertex2f(14,-120);
    glVertex2f(15,-120);
    glVertex2f(15,-108);
    glVertex2f(14,-108);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(112, 70, 42);// soil colour//sit
    glVertex2f(5,-108);
    glVertex2f(16,-108);
    glVertex2f(16,-104);
    glVertex2f(5,-104);
    glEnd();
//line
     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(214, 128, 71); // black
    glVertex2f(6.5,-97);    // x, y
    glVertex2f(14.5,-97);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(214, 128, 71); // black
    glVertex2f(6.5,-94);    // x, y
    glVertex2f(14.5,-94);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(214, 128, 71); // black
    glVertex2f(6.5,-91);    // x, y
    glVertex2f(14.5,-91);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(158, 102, 65); // black
    glVertex2f(6.5,-100);    // x, y
    glVertex2f(14.5,-100);    // x, y
    glEnd();



    //lamp

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(138, 94, 65);// soil colour
    glVertex2f(18,-120);
    glVertex2f(22,-120);
    glVertex2f(23,-114);
    glVertex2f(17,-114);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(22, 23, 23);// black colour
    glVertex2f(19.5,-114);
    glVertex2f(20.5,-114);
    glVertex2f(20.5,-60);
    glVertex2f(19.5,-60);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(22, 23, 23);// black colour
    glVertex2f(15,-60);
    glVertex2f(25,-60);
    glVertex2f(25,-57);
    glVertex2f(15,-57);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(230, 145, 28);// orange colour
    glVertex2f(21,-68);
    glVertex2f(27,-68);
    glVertex2f(25,-60);
    glVertex2f(23,-60);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(230, 145, 28);// orange colour
    glVertex2f(13,-68);
    glVertex2f(19,-68);
    glVertex2f(17,-60);
    glVertex2f(15,-60);
    glEnd();

//Another resturant
//house

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(24, 161, 156);// water colour
    glVertex2f(30,-120);
    glVertex2f(50,-120);
    glVertex2f(50,-116);
    glVertex2f(30,-116);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 210, 174);// nut colour
    glVertex2f(30,-116);
    glVertex2f(50,-116);
    glVertex2f(50,-114);
    glVertex2f(30,-114);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 210, 174);// nut colour
    glVertex2f(30,-116);
    glVertex2f(34,-116);
    glVertex2f(34,-70);
    glVertex2f(30,-70);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 210, 174);// nut colour
    glVertex2f(46,-116);
    glVertex2f(50,-116);
    glVertex2f(50,-70);
    glVertex2f(46,-70);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 210, 174);// nut colour
    glVertex2f(30,-70);
    glVertex2f(50,-70);
    glVertex2f(50,-68);
    glVertex2f(30,-68);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 210, 174);// nut colour
    glVertex2f(31,-68);
    glVertex2f(49,-68);
    glVertex2f(49,-66);
    glVertex2f(31,-66);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(133, 72, 19);// jam colour
    glVertex2f(30,-66);
    glVertex2f(50,-66);
    glVertex2f(50,-62);
    glVertex2f(30,-62);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(240, 117, 10);// red colour
    glVertex2f(39,-116);
    glVertex2f(41,-116);
    glVertex2f(41,-68);
    glVertex2f(39,-68);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(240, 117, 10);// red colour
    glVertex2f(31,-116);
    glVertex2f(33,-116);
    glVertex2f(33,-100.5);
    glVertex2f(31,-100.5);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(240, 117, 10);// red colour
    glVertex2f(31,-98);
    glVertex2f(33,-98);
    glVertex2f(33,-82.5);
    glVertex2f(31,-82.5);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(240, 117, 10);// red colour
    glVertex2f(31,-80);
    glVertex2f(33,-80);
    glVertex2f(33,-66.5);
    glVertex2f(31,-66.5);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(240, 117, 10);// red colour
    glVertex2f(47,-116);
    glVertex2f(49,-116);
    glVertex2f(49,-100.5);
    glVertex2f(47,-100.5);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(240, 117, 10);// red colour
    glVertex2f(47,-98);
    glVertex2f(49,-98);
    glVertex2f(49,-82.5);
    glVertex2f(47,-82.5);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(240, 117, 10);// red colour
    glVertex2f(47,-80);
    glVertex2f(49,-80);
    glVertex2f(49,-66.5);
    glVertex2f(47,-66.5);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 210, 174);// nut colour
    glVertex2f(39.5,-116);
    glVertex2f(40.5,-116);
    glVertex2f(40.5,-100.5);
    glVertex2f(39.5,-100.5);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 210, 174);// nut colour
    glVertex2f(39.5,-98);
    glVertex2f(40.5,-98);
    glVertex2f(40.5,-82.5);
    glVertex2f(39.5,-82.5);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 210, 174);// nut colour
    glVertex2f(39.5,-80);
    glVertex2f(40.5,-80);
    glVertex2f(40.5,-66.5);
    glVertex2f(39.5,-66.5);
    glEnd();

     glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(212, 210, 174);// nut colour
    glVertex2f(30,-62);
    glVertex2f(50,-62);
    glVertex2f(43,-55);
    glVertex2f(36,-55);
    glEnd();

     glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(125, 219, 186);// nut colour
    glVertex2f(34,-116);
    glVertex2f(39,-116);
    glVertex2f(39,-70);
    glVertex2f(34,-70);
    glEnd();
     glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(125, 219, 186);// nut colour
    glVertex2f(41,-116);
    glVertex2f(46,-116);
    glVertex2f(46,-70);
    glVertex2f(41,-70);
    glEnd();

//resturant circle
circle(3,32,-68,199, 48, 28);
circle(3,36,-68,227, 188, 16);
circle(3,39,-68,199, 48, 28);
circle(3,42,-68,227, 188, 16);
circle(3,45,-68,199, 48, 28);
circle(3,48,-68,227, 188, 16);


}
void bench1()
{
    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1);// soil colour//pa
    glVertex2f(6,-120);
    glVertex2f(7,-120);
    glVertex2f(7,-108);
    glVertex2f(6,-108);
    glEnd();


    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1);// soil colour//pa
    glVertex2f(14,-120);
    glVertex2f(15,-120);
    glVertex2f(15,-108);
    glVertex2f(14,-108);
    glEnd();

    glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(112, 70, 42);// soil colour//sit
    glVertex2f(5,-108);
    glVertex2f(16,-108);
    glVertex2f(16,-104);
    glVertex2f(5,-104);
    glEnd();
//line
     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(214, 128, 71); // black
    glVertex2f(6.5,-97);    // x, y
    glVertex2f(14.5,-97);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(214, 128, 71); // black
    glVertex2f(6.5,-94);    // x, y
    glVertex2f(14.5,-94);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(214, 128, 71); // black
    glVertex2f(6.5,-91);    // x, y
    glVertex2f(14.5,-91);    // x, y
    glEnd();

     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(158, 102, 65); // black
    glVertex2f(6.5,-100);    // x, y
    glVertex2f(14.5,-100);    // x, y
    glEnd();


}


void bench_trans()
{
   glPushMatrix();
glTranslatef(-55, 0.0, 0.0);
bench1();
glPopMatrix();
}


//Robot-----------A19
void robo()
{



circle(3.5,-40,-80,34, 34, 36);


//line
    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-40,-80);    // x, y
    glVertex2f(-40,-120);    // x, y
    glEnd();

    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-40,-100);    // x, y
    glVertex2f(-45,-107);    // x, y
    glEnd();
     glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(-40,-100);    // x, y
    glVertex2f(-35,-107);    // x, y
    glEnd();

    //triangles
    glColor3ub(58, 61, 66);//dark red
    glBegin(GL_TRIANGLES);
    glVertex2f(-43,-120);
    glVertex2f(-37,-120);
    glVertex2f(-40,-82);
    glEnd();

}
void robot()
{
   glPushMatrix();
glTranslatef(-_move, 0.0, 0.0);
robo();
glPopMatrix();
}

//Wall------A20

void wall()
{
     // wall

   glBegin(GL_POLYGON);              // Each set of 4 vertices form a quad
    glColor3ub(122, 129, 133);
    glVertex2f(-50,-100);
    glVertex2f(50,-100);
    glVertex2f(50,-120);
    glVertex2f(-50,-120);
    glEnd();

}



//Ship----------A21

void ship()

{
    glColor3ub(128, 10, 38);  // Red-Orange color 1st row
    glBegin(GL_POLYGON);
    glVertex2f(-18,-50);
    glVertex2f(20,-50);
    glVertex2f(22, -46);
    glVertex2f(-20, -46);
    glEnd();


    glColor3ub(115, 108, 109);  // ash color 2nd row
    glBegin(GL_POLYGON);
    glVertex2f(-20, -46);
    glVertex2f(22, -46);
    glVertex2f(25, -38);
    glVertex2f(-20, -38);
    glEnd();

    glColor3ub(59, 50, 115);  // blue color 3rd row
    glBegin(GL_POLYGON);
    glVertex2f(-20, -38);
    glVertex2f(25, -38);
    glVertex2f(27, -34);
    glVertex2f(-20, -34);
    glEnd();

    glColor3ub(0, 69, 0);  // box big
    glBegin(GL_POLYGON);
    glVertex2f(0, -34);
    glVertex2f(20, -34);
    glVertex2f(20, -3);
    glVertex2f(0, -4);
    glEnd();

    glColor3ub(59, 50, 115);  // blue side row
    glBegin(GL_POLYGON);
    glVertex2f(-20, -34);
    glVertex2f(0, -34);
    glVertex2f(0, -30);
    glVertex2f(-20, -30);
    glEnd();

    glColor3ub(115, 9, 25);  // air
    glBegin(GL_POLYGON);
    glVertex2f(-19, -34);
    glVertex2f(-15, -34);
    glVertex2f(-15, -10);
    glVertex2f(-19, -10);
    glEnd();

    glColor3ub(125, 69, 0);  // air
    glBegin(GL_POLYGON);
    glVertex2f(-18.5, -34);
    glVertex2f(-16.5, -34);
    glVertex2f(-16.5, -05);
    glVertex2f(-18.5, -05);
    glEnd();

    glColor3ub(150, 144, 145);  // ash color box
    glBegin(GL_POLYGON);
    glVertex2f(-14, -30);
    glVertex2f(-1, -30);
    glVertex2f(-3, -04);
    glVertex2f(-12, -04);
    glEnd();


    glColor3ub(217, 222, 221);  // ash color box row
    glBegin(GL_POLYGON);
    glVertex2f(-14, -30);
    glVertex2f(-1, -30);
    glVertex2f(-1, -23);
    glVertex2f(-14, -23);
    glEnd();


    glColor3ub(0, 4, 5);  // black color box
    glBegin(GL_POLYGON);
    glVertex2f(-5, -20);
    glVertex2f(-1, -20);
    glVertex2f(-1, -10);
    glVertex2f(-5, -10);
    glEnd();

    glColor3ub(0, 4, 5);  // black color box
    glBegin(GL_POLYGON);
    glVertex2f(-10, -10);
    glVertex2f(-6, -10);
    glVertex2f(-6, -6);
    glVertex2f(-10, -6);
    glEnd();




    glColor3ub(179, 12, 40);  // Red-Orange color 1st box
    glBegin(GL_POLYGON);
    glVertex2f(0, -34);
    glVertex2f(5, -34);
    glVertex2f(5, -24);
    glVertex2f(0, -24);
    glEnd();

    glColor3ub(1242, 196, 27);  // Red-Orange color 2nd box
    glBegin(GL_POLYGON);
    glVertex2f(0, -24);
    glVertex2f(5, -24);
    glVertex2f(5, -14);
    glVertex2f(0, -14);
    glEnd();

    glColor3ub(179, 12, 40);  // Red-Orange color 3rd box
    glBegin(GL_POLYGON);
    glVertex2f(0, -14);
    glVertex2f(5, -14);
    glVertex2f(5, -4);
    glVertex2f(0, -4);
    glEnd();



    glColor3ub(242, 196, 27);  // Red-Orange color 4th box
    glBegin(GL_POLYGON);
    glVertex2f(5, -34);
    glVertex2f(10, -34);
    glVertex2f(10, -24);
    glVertex2f(5, -24);
    glEnd();


    glColor3ub(86, 38, 128);  // Red-Orange color 5th box
    glBegin(GL_POLYGON);
    glVertex2f(5, -24);
    glVertex2f(10, -24);
    glVertex2f(10, -14);
    glVertex2f(5, -14);
    glEnd();

    glColor3ub(242, 196, 27);  // Red-Orange color 6th box
    glBegin(GL_POLYGON);
    glVertex2f(5, -14);
    glVertex2f(10, -14);
    glVertex2f(10, -4);
    glVertex2f(5, -4);
    glEnd();

    glColor3ub(63, 186, 147);  // Red-Orange color 7th box
    glBegin(GL_POLYGON);
    glVertex2f(10, -34);
    glVertex2f(15, -34);
    glVertex2f(15, -24);
    glVertex2f(10, -24);
    glEnd();

    glColor3ub(242, 196, 27);  // Red-Orange color 8th box
    glBegin(GL_POLYGON);
    glVertex2f(10, -24);
    glVertex2f(15, -24);
    glVertex2f(15, -14);
    glVertex2f(10, -14);
    glEnd();

    glColor3ub(86, 38, 128);  // Red-Orange color 9th box
    glBegin(GL_POLYGON);
    glVertex2f(10, -14);
    glVertex2f(15, -14);
    glVertex2f(15, -4);
    glVertex2f(10, -4);
    glEnd();

    glColor3ub(179, 12, 40);  // Red-Orange color 10th box
    glBegin(GL_POLYGON);
    glVertex2f(15, -34);
    glVertex2f(20, -34);
    glVertex2f(20, -24);
    glVertex2f(15, -24);
    glEnd();



    glColor3ub(86, 38, 128);  // Red-Orange color 11th box
    glBegin(GL_POLYGON);
    glVertex2f(15, -24);
    glVertex2f(20, -24);
    glVertex2f(20, -14);
    glVertex2f(15, -14);
    glEnd();

    glColor3ub(179, 12, 40);  // Red-Orange color 12th box
    glBegin(GL_POLYGON);
    glVertex2f(15, -14);
    glVertex2f(20, -14);
    glVertex2f(20, -4);
    glVertex2f(15, -4);
    glEnd();
}

void ship_move()
{
glPushMatrix();
glTranslatef(-_move, 0.0f, 0.0f);
ship();
glPopMatrix();

}


//Boat1-------A22
void boat1(){

    //Nouka

     glPushMatrix();
glTranslatef(-_move1, 0.0f, 0.0f);
glColor3ub(92, 85, 84);  // black blue color
    glBegin(GL_POLYGON);
    glVertex2f(-45, -55);
    glVertex2f(-43, -55);
    glVertex2f(-43, -42);
    glVertex2f(-45, -42);
    glEnd();

    glColor3ub(64, 71, 82);  // black blue color
    glBegin(GL_POLYGON);
    glVertex2f(-43, -55);
    glVertex2f(-28, -55);
    glVertex2f(-25, -42);
    glVertex2f(-43, -42);
    glEnd();

    glColor3ub(199, 63, 18);  // red color
    glBegin(GL_POLYGON);
    glVertex2f(-43, -42);
    glVertex2f(-27, -42);
    glVertex2f(-29, -32);
    glVertex2f(-43, -32);
    glEnd();


    glColor3ub(199, 0, 18);  // red color
    glBegin(GL_POLYGON);
    glVertex2f(-40, -42);
    glVertex2f(-28, -42);
    glVertex2f(-29, -32);
    glVertex2f(-40, -32);
    glEnd();



    glColor3ub(42, 51, 51);  // black  color
    glBegin(GL_POLYGON);
    glVertex2f(-35, -32);
    glVertex2f(-30, -32);
    glVertex2f(-30, -22);
    glVertex2f(-35, -22);
    glEnd();

    glColor3ub(158, 139, 139);  // pink white  color
    glBegin(GL_POLYGON);
    glVertex2f(-30, -40);
    glVertex2f(-34, -40);
    glVertex2f(-34, -34);
    glVertex2f(-30, -34);
    glEnd();


    glColor3ub(158, 139, 139);  // pink white window
    glBegin(GL_POLYGON);
    glVertex2f(-36, -40);
    glVertex2f(-40, -40);
    glVertex2f(-40, -34);
    glVertex2f(-36, -34);
    glEnd();
    glPopMatrix();
}

void boat1_move()
{
glPushMatrix();
glTranslatef(30,20,0);
boat1();
glPopMatrix();

glPushMatrix();
//glRotatef(200,0.0f, 1.0f, 0.0f);
glTranslatef(60,40,0);
boat1();
glPopMatrix();


}

//Boat2-----------A23
void boat2(){
// small nouka
glTranslatef(-20, 10, 0.0);
glColor3ub(42, 51, 51);  // black color
    glBegin(GL_POLYGON);
    glVertex2f(35, -45);
    glVertex2f(46, -45);
    glVertex2f(50, -30);
    glVertex2f(30, -30);
    glEnd();


    glColor3ub(46, 58, 125);  // blue color
    glBegin(GL_POLYGON);
    glVertex2f(33, -30);
    glVertex2f(42, -30);
    glVertex2f(42, -27);
    glVertex2f(33, -27);
    glEnd();
    //circle
circle(2,45,-15,34, 34, 36);

//line-------------------------
    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(45,-32);
    glVertex2f(45,-15);  // x, y
    glEnd();


    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(45,-22);
    glVertex2f(42,-26);  // x, y
    glEnd();

    glBegin(GL_LINES);              // Each set of 4 vertices form a quad
    glColor3ub(1,1,1); // black
    glVertex2f(45,-22);
    glVertex2f(48,-26);  // x, y
    glEnd();


    //river nouka

     glBegin(GL_QUADS);
    glColor3ub(139, 140, 137);
    glVertex2f(50, -130);
    glVertex2f(-50, -130);
    glVertex2f(-50, -150);
    glVertex2f(50, -150);
    glEnd();
}

void boat2_move()
{
     glPushMatrix();
glTranslatef(_move1, 0.0f, 0.0f);
boat2();
glPopMatrix();

}


//Star-------A24
void star(float x, float y, float size)
{
    glBegin(GL_TRIANGLES);

    glColor3ub(255, 255, 255); // White color for the star

    for (int i = 0; i < 5; ++i)
    {
        float angle1 = i * 2.0 * 3.14159 / 5;
        float angle2 = (i + 2) * 2.0 * 3.14159 / 5;

        glVertex2f(x, y); // Center of the star

        glVertex2f(x + size * cos(angle1), y + size * sin(angle1));
        glVertex2f(x + size * cos(angle2), y + size * sin(angle2));
    }

    glEnd();
}
void star()
{


    star(-48,140,2);
    star(-35,140,2);
    star(-28,140,1);
    star(-17,140,2);
    star(-8,120,2);
    star(2,140,1);
    star(2,110,2);
    star(11,120,2);
    star(18,140,1);
    star(25,110,2);
    star(32,120,2);
    star(39,140,1);
    star(39,110,1);
    star(-48,110,2);
    star(-35,120,1);
    star(-28,110,2);
    star(-15,110,1);
    star(-11,110,2);
    star(-49,110,2);
    star(49,110,2);
    star(-25,140,1);
    star(25,110,2);
    star(38,140,2);
    star(38,110,1);
    star(32,140,2);
    star(-11,140,2);
}

//move korbe sobsomoy...
void star_move()
{
     glPushMatrix();
glTranslatef(-_move11,_move11, 0.0f);
star();
glPopMatrix();

}







//Rose-----------------------------------------------------------------------------------

void StartingText()
{
    char text[116];
    sprintf(text, "--------------Mawa View------------",5.00,8.00);
    glColor3f(0, 0, 0);
    glRasterPos2f( -50, 20 );
    for(int i = 0; text[i] != '\0'; i++)
    {
        if(text[i]==' '  && text[i+1]==' ')
        {
            glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_24, text[i]);
            glRasterPos2f( -26, 22 );
        }
        else
            glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_24, text[i]);
    }
    sprintf(text,"Submitted by Prerona Sarker",5.00,8.00);
    glColor3f(0, 0, 0);
    glRasterPos2f( -38, 10 );
    for(int i = 0; text[i] != '\0'; i++)
    {
        if(text[i]==' '  && text[i+1]==' ')
        {
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
            glRasterPos2f( -40, -10 );
        }
        else
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
    }

    sprintf(text,"Shanzida Zaman Shimu",5.00,8.00);
    glColor3f(0, 0, 0);
    glRasterPos2f( -16, 5 );
    for(int i = 0; text[i] != '\0'; i++)
    {
        if(text[i]==' '  && text[i+1]==' ')
        {
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
            glRasterPos2f( -40, -10 );
        }
        else
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
    }
    sprintf(text,"Md. Kudrot-E-Khoda",5.00,8.00);
    glColor3f(0, 0, 0);
    glRasterPos2f( -16, 0 );
    for(int i = 0; text[i] != '\0'; i++)
    {
        if(text[i]==' '  && text[i+1]==' ')
        {
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
            glRasterPos2f( -40, -10 );
        }
        else
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, text[i]);
    }
    sprintf(text,"Press 'd/D' for Day Story, 'n/N' for night story",5.00,8.00);
    glColor3f(0, 0, 0);
    glRasterPos2f( -37, -15 );
    for(int i = 0; text[i] != '\0'; i++)
    {
        if(text[i]==' '  && text[i+1]==' ')
        {
            glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_24, text[i]);
            glRasterPos2f( -40, -15 );
        }
        else
            glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_24, text[i]);
    }
    sprintf(text,"Special Thanks to Aneem Al Ahsan Rupai Sir",5.00,8.00);
    glColor3f(0, 0, 0);
    glRasterPos2f( -45, 15 );
    for(int i = 0; text[i] != '\0'; i++)
    {
        if(text[i]==' '  && text[i+1]==' ')
        {
            glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_24, text[i]);
            glRasterPos2f( -40, -10 );
        }
        else
            glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_24, text[i]);
    }
}

void reshape(int w, int h)
{
    float aspectRatio = (float)w/(float)h;
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(145, aspectRatio, 1.0, 100.0);
    glMatrixMode(GL_MODELVIEW);

}

void Display(void)
{

    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();
    glTranslatef(0,0,-20);
    StartingText();
    glFlush();
    glutSwapBuffers();
}

void init(void)
{
    glClearColor( 1.0f, 1.0f, 1.0f, 1.0f);
    glClearDepth( 1.0 );
    glEnable(GL_DEPTH_TEST);
    glEnable(GL_LIGHTING);
    glShadeModel(GL_SMOOTH);
    glEnable(GL_COLOR_MATERIAL);
    glColorMaterial(GL_FRONT, GL_AMBIENT_AND_DIFFUSE);
    glEnable(GL_LIGHT0);

}



//RoadCar-----------A25

void drawCar2()
{
    // Draw car body
    glColor3ub(255, 69, 0);  // Orange color for the main body

    glPushMatrix();
    glTranslatef(_move, 0.0f, 0.0f);

    glBegin(GL_POLYGON);
    glVertex2f(30, 57);
    glVertex2f(45, 57);
    glVertex2f(45, 61);
    glVertex2f(43, 65);
    glVertex2f(36, 65);
    glVertex2f(30, 61);
    glEnd();

    glColor3ub(169, 169, 169);  // Dark Gray color for the top part
    glBegin(GL_POLYGON);
    glVertex2f(32, 61);
    glVertex2f(37, 61);
    glVertex2f(37, 64);
    glEnd();

    glColor3ub(169, 169, 169);  // Dark Gray color for the bottom part
    glBegin(GL_POLYGON);
    glVertex2f(39, 61);
    glVertex2f(43, 61);
    glVertex2f(43, 64);
    glVertex2f(39, 64);
    glEnd();

    glColor3ub(0, 0, 255);  // Blue color for the front part
    glBegin(GL_POLYGON);
    glVertex2f(44, 58);
    glVertex2f(45, 58);
    glVertex2f(45, 60);
    glVertex2f(44, 60);
    glEnd();

    glColor3ub(255, 255, 0);  // Yellow color for the window
    glBegin(GL_POLYGON);
    glVertex2f(30, 58);
    glVertex2f(31, 58);
    glVertex2f(31, 60);
    glVertex2f(30, 60);
    glEnd();

    //wheel();


    // Front Light
    glBegin(GL_QUADS);
    glColor3ub(255, 165, 0);
    glVertex2f(44.5f, 59.5f);  // Adjust the front light position
    glVertex2f(44.5f, 60.5f);
    glVertex2f(45.0f, 60.5f);
    glVertex2f(45.0f, 59.5f);
    glEnd();

    // Back Light
    glBegin(GL_QUADS);
    glColor3ub(255, 165, 0);
    glVertex2f(31.0f, 59.5f);  // Adjust the back light position
    glVertex2f(31.0f, 60.5f);
    glVertex2f(31.5f, 60.5f);
    glVertex2f(31.5f, 59.5f);
    glEnd();

    glPopMatrix();
    //glutSwapBuffers();
}

void drawCar3()
{
    // Draw car body
    glColor3ub(255, 0, 0);  // Red color for the main body

    glPushMatrix();
    glTranslatef(_move, 0.0f, 0.0f);

    glBegin(GL_POLYGON);
    glVertex2f(30, 57);
    glVertex2f(45, 57);
    glVertex2f(45, 61);
    glVertex2f(43, 65);
    glVertex2f(36, 65);
    glVertex2f(30, 61);
    glEnd();

    glColor3ub(169, 169, 169);  // Maroon color for the top part
    glBegin(GL_POLYGON);
    glVertex2f(32, 61);
    glVertex2f(37, 61);
    glVertex2f(37, 64);
    glEnd();

    glColor3ub(169, 169, 169); // Maroon color for the bottom part
    glBegin(GL_POLYGON);
    glVertex2f(39, 61);
    glVertex2f(43, 61);
    glVertex2f(43, 64);
    glVertex2f(39, 64);
    glEnd();

    glColor3ub(255, 69, 0);  // Red-Orange color for the front part
    glBegin(GL_POLYGON);
    glVertex2f(44, 58);
    glVertex2f(45, 58);
    glVertex2f(45, 60);
    glVertex2f(44, 60);
    glEnd();

    glColor3ub(255, 255, 0);  // Yellow color for the window
    glBegin(GL_POLYGON);
    glVertex2f(30, 58);
    glVertex2f(31, 58);
    glVertex2f(31, 60);
    glVertex2f(30, 60);
    glEnd();

    //wheel();
    glPopMatrix();
    //glutSwapBuffers();
}

void road_car()
{
    glPushMatrix();
    glTranslatef(-50.0f, -200.0f, 0.0f); // Adjust the car's position
    glScalef(1.0f, 1.0f, 1.0f);          // Adjust the car's size
    drawCar();
    wheel();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-70.0f, -193.0f, 0.0f); // Adjust the car's position
    glScalef(1.0f, 1.0f, 1.0f);          // Adjust the car's size
    drawCar2();
    wheel();
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-90.0f, -200.0f, 0.0f); // Adjust the car's position
    glScalef(1.0f, 1.0f, 1.0f);          // Adjust the car's size
    drawCar3();
    wheel();
    glPopMatrix();

}



void makeCircle(float a,float b,float c)
{

    int i;

    glPushMatrix();
    GLfloat  p1=a;
    GLfloat q1=b;
    GLfloat r1 =c;
    int tringle2=100;

    GLfloat tp2 =2.0f * 3.1416  ;
    glBegin (GL_TRIANGLE_FAN);
    glVertex2f (p1,q1);
    for(i= 0; i<=tringle2; i++)
    {
        glVertex2f (
            p1+(r1*cos(i*tp2/tringle2)),
            q1+(r1*sin(i*tp2/tringle2))
        );


    }
    glEnd ();

}


//RoadLamp---------A26


void drawLampPostN(float x, float y) {
    // Draw the lamp post
    glBegin(GL_QUADS);
      glColor3ub(192, 192, 192);
    glVertex2f(x - 0.2f, y);
    glVertex2f(x + 0.2f, y);
    glVertex2f(x + 0.5f, y + 40.0f);
    glVertex2f(x - 0.5f, y + 40.0f);
    glEnd();

    // Draw the lamp
    glColor3ub(255, 255, 0);  // Yellow color for the lamp
    makeCircle(x, y + 43.0f, 3.5f);  // Assuming you have a function makeCircle for drawing a circle
}

void drawLampPostD(float x, float y) {
    // Draw the lamp post
    glBegin(GL_QUADS);
      glColor3ub(192, 192, 192);
    glVertex2f(x - 0.2f, y);
    glVertex2f(x + 0.2f, y);
    glVertex2f(x + 0.5f, y + 40.0f);
    glVertex2f(x - 0.5f, y + 40.0f);
    glEnd();

    // Draw the lamp
   glColor3ub(255, 255, 255);
    makeCircle(x, y + 43.0f, 3.5f);  // Assuming you have a function makeCircle for drawing a circle
}


//Road-------A27
void Road()
{
    glBegin(GL_QUADS);
    glColor3ub(139, 140, 137);
    glVertex2f(50, -130);
    glVertex2f(-50, -130);
    glVertex2f(-50, -150);
    glVertex2f(50, -150);
    glEnd();
    glLineWidth(3.0);
    glBegin(GL_LINES);
    glColor3ub(255, 255, 255);

    for (float i = -48.0f; i <= 48.0f; i += 4.0f)
    {
        glVertex2f(i, -140);
        glVertex2f(i + 1.0f, -140);

    }
    glEnd();
     for (int lampPostCount = 0; lampPostCount < 10; lampPostCount++) {
    float lampPostX = -75.0f + lampPostCount * 40.0f;  // Adjust the spacing as needed
    drawLampPostD(lampPostX, -130.0f);
}

    glEnd();
}

void RoadN()
{
    glBegin(GL_QUADS);
    glColor3ub(139, 140, 137);
    glVertex2f(50, -130);
    glVertex2f(-50, -130);
    glVertex2f(-50, -150);
    glVertex2f(50, -150);
    glEnd();
    glLineWidth(3.0);
    glBegin(GL_LINES);
    glColor3ub(255, 255, 255);

    for (float i = -48.0f; i <= 48.0f; i += 4.0f)
    {
        glVertex2f(i, -140);
        glVertex2f(i + 1.0f, -140);

    }
    glEnd();
     for (int lampPostCount = 0; lampPostCount < 10; lampPostCount++) {
    float lampPostX = -75.0f + lampPostCount * 40.0f;  // Adjust the spacing as needed
    drawLampPostN(lampPostX, -130.0f);
}

    glEnd();
}







void display()
{
    glClearColor(0.592, 0.851, 0.988, 1.0f); // Set background color to black and opaque
    glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)
    sun();

    cloud1();
    cloud1_trans();

    cloud();
    cloud_trans();

    bird();
    bird_trans();


    lamp();
    lamp_trans();
    drawCar();
    wheel();
    bridgecar();
    lamp_trans_1();
    bridge();

    railing();
    railing_trans();
    //bridge_scale();
    river();
    wave_move();
    //ship();

    
    viewtree();
    viewtree_trans();
    kite_trans();
     sailing_boat1_trans();
    piller();
    piller_trans();
    sailing_boat_trans();
    boat2_move();
   boat1_move();
//   boat1_move1();
    ship_move();
    boat1();
wall();

    resturant();
    //chair();
    bench();
    bench_trans();
    //table();
    robot();
    grass();


    //Rose----------------------------------------------
    Road();
    road_car();
    glutSwapBuffers();
    glFlush();


    // Render now
}

void displayN()
{
     glClearColor(0.258f, .258f, 0.258f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT); // Clear the color buffer (background)
    moon();
    cloud1();
    cloud1_trans();
    star_move();
    cloud();
   cloud_trans();
    //bird();
    //bird_trans();


    lampN();
    lamp_transN();
    drawCar_n();
    wheel();
    bridgecar_n();
    lamp_trans_1N();
    bridge();

    railing();
    railing_trans();
    //bridge_scale();

    river();
    wave_move();
    //ship();

    //piller_scale();
    viewtree();
    viewtree_trans();
    piller();
    piller_trans();
    sailing_boat_trans();
    boat2_move();
   boat1_move();
//  boat1_move1();
    ship_move();
    boat1();
    wall();

    resturantN();
    //chair();
    bench();
    bench_trans();
    //table();
    robot();
    grass();


    //Rose----------------------------------------------
    RoadN();
    road_car();
    glutSwapBuffers();
    glFlush();


    // Render now
}

void handleKeypress(unsigned char key, int x, int y)
{

    if (key == 'd'||key=='D')    //Day
    {
         glutDestroyWindow(1);
       glutInitWindowSize(1200, 700);
    glutCreateWindow("Day View");
        gluOrtho2D(-50,50,-150,150);
     glutDisplayFunc(display);
    glutKeyboardFunc(handleKeypress);

    }
    if (key == 'n'||key=='N')    //Night
    {

        glutDestroyWindow(1);
        glutInitWindowSize(1200, 700);
        glutCreateWindow("Night view");
        gluOrtho2D(-50,50,-150,150);
        glutDisplayFunc(displayN);
        glutKeyboardFunc(handleKeypress);
    }
}


/* Main function: GLUT runs as a console application starting at main()  */
int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitWindowSize(1200, 700);
    glutCreateWindow("Final Project"); // Create a window with the given title
    gluOrtho2D(-50,50,-150,150);  // Set the window's initial width & height
    init();
    glutReshapeFunc(reshape);
    glutDisplayFunc(Display);
    glutKeyboardFunc(handleKeypress);
    glutTimerFunc(40,update, 0);
    glutTimerFunc(40,update1, 0);
    glutTimerFunc(100,update3, 0);
    glutTimerFunc(80,update4, 0);
    glutTimerFunc(80,update5, 0);
    glutTimerFunc(80,update6, 0);
    glutMouseFunc(handleMouse);
    glutMainLoop();           // Enter the event-processing loop
    return 0;

}
