#include <GL/glut.h>
#include <gl/glut.h>
#include <math.h>

void GL_Triangle_Fan(void)
{
	glClear(GL_COLOR_BUFFER_BIT);
	glLineWidth(2.0f);
	glBegin(GL_TRIANGLE_FAN);
		glColor3f(1.0f, 1.0f, 1.0f);
		glVertex3f(0.0f, 0.0f, 0.0f);
		for(int i=0; i <= 12; i++){
			float angle = 2.0f * 3.14159f * i / 12.0f;
			if(i % 2 == 0){
				glColor3f(1.0f, 0.0f, 0.5f);
			} else {
				glColor3f(0.5f, 0.0f, 1.0f);
			}
			glVertex3f(0.5f * cosf(angle), 0.5f * sinf(angle), 0.0f);
		}
	glEnd();
	glFlush();
}

int main(int argc, char *argv[])
{
	glutInit(&argc, argv);
	glutInitWindowSize(640, 480);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGBA);
	glutCreateWindow("GL_TRIANGLE_FAN");
	glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
	glutDisplayFunc(GL_Triangle_Fan);
	glutMainLoop();
	return 0;
}

