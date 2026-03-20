#include <GL/glut.h>
#include <gl/glut.h>
#include <stdlib.h>
#include <math.h>

float posX = -1.5f;
float angle = 0.0f;

void segitiga(float x1, float y1,   // titik 1
              float x2, float y2,   // titik 2
              float x3, float y3)   // titik 3
{
    glBegin(GL_TRIANGLES);
        glVertex2f(x1, y1);
        glVertex2f(x2, y2);
        glVertex2f(x3, y3);
    glEnd();
}

void bulat2(float cx, float cy, float r, int num_segments)
{
	glBegin(GL_TRIANGLE_FAN);
	glVertex2f(cx, cy);
	for(int ii=0; ii <= num_segments; ii++)
	{
		float theta = 2.f * M_PI * float(ii) / float(num_segments);
		
		float x = r * cosf(theta);
		float y = r * sinf(theta);
		
		glVertex2f(x + cx, y + cy);
	}
	glEnd();
}

void mobil(void)
{
	//bodi
	//belakang
	glColor3f(0.5f, 1.0f, 0.0f);
	glRectf(-0.3f, -0.08f, -0.2f, 0.01f);
	glColor3f(1.0f, 0.0f, 0.0f);
	segitiga(-0.25f, 0.01f,
			 -0.3f, 0.01f,
			 -0.25f, 0.06f);
	glColor3f(0.0f, 0.0f, 0.0f);
	segitiga(-0.15f, 0.06f,
			 -0.25f, 0.06f,
			 -0.15f, 0.14f);
	glColor3f(0.9f, 0.9f, 0.9f);
	segitiga(-0.13f, 0.06f,
			 -0.23f, 0.06f,
			 -0.13f, 0.14f);
			 
	//tengah
	glColor3f(0.5f, 1.0f, 0.0f);
	glRectf(-0.25f, -0.08f, 0.2f, 0.06f);
	glColor3f(0.0f, 0.0f, 0.0f); 
	glRectf(-0.15f, 0.06f, 0.06f, 0.14f);
	glColor3f(0.9f, 0.9f, 0.9f);
	glRectf(-0.13f, 0.06f, 0.04f, 0.12f);
	
	//depan
	glColor3f(0.5f, 1.0f, 0.0f);
	glRectf(0.2f, -0.08f, 0.35f, 0.0f);
	segitiga(0.2f, 0.0f,
			 0.2f, 0.06f,
			 0.35f, 0.0f);
	glColor3f(0.0f, 0.0f, 0.0f); 
	segitiga(0.06f, 0.06f,
			 0.2f, 0.06f,
			 0.06f, 0.14f);
	glColor3f(0.9f, 0.9f, 0.9f);
	segitiga(0.06f, 0.06f,
			 0.18f, 0.06f,
			 0.06f, 0.12f);
			 
	//roda
	//belakang
	glColor3f(0.1f, 0.1f, 0.1f);
	glPushMatrix();
		glTranslatef(-0.18f, -0.08f, 0.0f);
		glRotatef(angle, 0.0f, 0.0f, 1.0f);
		bulat2(0.0f, 0.0f, 0.08f, 32);
		glColor3f(0.25f, 0.25f, 0.25f);
		glRectf(-0.03f, -0.015f, 0.03f, 0.015f);
		glRectf(-0.015f, -0.03f, 0.015f, 0.03f);
	glPopMatrix();
	//depan
	glColor3f(0.1f, 0.1f, 0.1f);
	glPushMatrix();
		glTranslatef(0.23f, -0.08f, 0.0f);
		glRotatef(angle, 0.0f, 0.0f, 1.0f);
		bulat2(0.0f, 0.0f, 0.08f, 32);
		glColor3f(0.25f, 0.25f, 0.25f);
		glRectf(-0.03f, -0.015f, 0.03f, 0.015f);
		glRectf(-0.015f, -0.03f, 0.015f, 0.03f);
	glPopMatrix();
}

void bg(void)
{
	//jalan & tanah
	glColor3f(0.0f, 0.9f, 0.0f);
	glRectf(-1.0f, -1.0f, 1.0f, 0.0);
	glColor3f(0.0f, 0.9f, 0.0f);
	glRectf(-1.0f, -1.0f, 1.0f, 0.0);
	glColor3f(0.3f, 0.3f, 0.3f);
	glRectf(-1.0f, -0.4f, 1.0f, -0.05);
	glColor3f(0.95f, 0.95f, 0.95f);
	glRectf(-0.9f, -0.25f, -0.7f, -0.175);
	glRectf(-0.5f, -0.25f, -0.3f, -0.175);
	glRectf(-0.1f, -0.25f, 0.1f, -0.175);
	glRectf(0.3f, -0.25f, 0.5f, -0.175);
	glRectf(0.7f, -0.25f, 0.9f, -0.175);
	
	//gunung
	glColor3f(0.0f, 0.8f, 0.0f);
	segitiga(-0.6f, 0.0f,
			 -0.3f, 0.3f,
			 0.0f, 0.0f);
	segitiga(0.0f, 0.0f,
			 0.3f, 0.3f,
			 0.6f, 0.0f);
			 
	//awan
	glColor3f(1.0f, 1.0f, 1.0f);
	glPushMatrix();
		glTranslatef(0.23f, 0.8f, 0.0f);
		bulat2(0.0f, 0.0f, 0.08f, 32);
	glPopMatrix();
	glPushMatrix();
		glTranslatef(0.14f, 0.77f, 0.0f);
		bulat2(0.0f, 0.0f, 0.08f, 32);
	glPopMatrix();
	glPushMatrix();
		glTranslatef(0.27f, 0.75f, 0.0f);
		bulat2(0.0f, 0.0f, 0.08f, 32);
	glPopMatrix();
	glPushMatrix();
		glTranslatef(0.35f, 0.77f, 0.0f);
		bulat2(0.0f, 0.0f, 0.08f, 32);
	glPopMatrix();
}

void display(void)
{
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();
    bg();

    glPushMatrix();
        glTranslatef(posX, 0.0f, 0.0f);
        mobil();
    glPopMatrix();

    glutSwapBuffers();
}

void update(int value) {
    posX  += 0.005f;
    angle -= 3.0f;

    if (posX > 1.5f)
    {
    	posX = -1.5f;
    }

    if (angle < -360.0f)
    {
    	angle += 360.0f;
    }
    
    glutPostRedisplay();
    glutTimerFunc(16, update, 0);
}


int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(750, 750);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Mobil Bergerak");

    glClearColor(0.53f, 0.81f, 0.92f, 1.0f); 

    glutDisplayFunc(display);
    glutTimerFunc(0, update, 0);

    glutMainLoop();
    return 0;
}
