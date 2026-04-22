#include<windows.h>
#include<GL/freeglut.h>
#include<math.h>

float Angle = 0.0f;
float speed = 1.0f;

void circle(float cx, float cy, float r) {
    glBegin(GL_TRIANGLE_FAN);
    for(int i = 0; i < 100; i++) {
        float angle = 2 * 3.1416 * i / 100;
        float x = r * cos(angle);
        float y = r * sin(angle);
        glVertex2d(cx + x, cy + y);
    }
    glEnd();
}
void display(){

    glClear(GL_COLOR_BUFFER_BIT);


    glColor3f(1.0f, 0.6f, 0.0f);
    circle(0.0, 0.0, 0.15);



    glPushMatrix();
    glRotatef(Angle * 3.0f, 0, 0, 1);
    glTranslatef(0.25f, 0.0f, 0);

    glColor3f(0.6f, 0.6f, 0.6f);
    circle(0.0, 0.0, 0.02);
    glPopMatrix();



    glPushMatrix();
    glRotatef(Angle * 2.0f, 0, 0, 1);
    glTranslatef(0.4f, 0.0f, 0);

    glColor3f(0.9f, 0.9f, 0.7f);
    circle(0.0, 0.0, 0.09);
    glPopMatrix();



    glPushMatrix();
    glRotatef(Angle * 1.5f, 0, 0, 1);
    glTranslatef(0.6f, 0.0f, 0);

    glColor3f(0.0f, 0.4f, 0.8f);
    circle(0.0, 0.0, 0.08);
    glPopMatrix();



    glPushMatrix();
    glRotatef(Angle * 1.0f, 0, 0, 1);
    glTranslatef(0.8f, 0.0f, 0);

    glColor3f(0.8f, 0.3f, 0.2f);
    circle(0.0, 0.0, 0.06);
    glPopMatrix();


    glFlush();
}

void update(int value) {
    Angle += speed;
    if (Angle > 360) Angle = 0;
    glutPostRedisplay();
    glutTimerFunc(16, update, 0);
}

int main(int argc, char **argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("Solar System Animation");

    glClearColor(0.0, 0.0, 0.0, 0.0);
    glutTimerFunc(16, update, 0);
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
