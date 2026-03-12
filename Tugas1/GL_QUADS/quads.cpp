#include <GL/glut.h>
#include <gl/glut.h>

void GL_Quads(void)
{
	glClear(GL_COLOR_BUFFER_BIT);
	glBegin(GL_QUADS);
		glColor3f(1.0f, 0.0f, 0.0f);
		glVertex3f(-0.7f, 0.3f, 0.0f);
		glVertex3f(-0.1f, 0.3f, 0.0f);
		glVertex3f(-0.1f, -0.3f, 0.0f);
		glVertex3f(-0.7f, -0.3f, 0.0f);
		
		glColor3f(0.0f, 0.0f, 1.0f);
		glVertex3f(0.1f, 0.3f, 0.0f);
		glVertex3f(0.7f, 0.3f, 0.0f);
		glVertex3f(0.7f, -0.3f, 0.0f);
		glVertex3f(0.1f, -0.3f, 0.0f);
	glEnd();
	glFlush();
}

int main(int argc, char *argv[])
{
	glutInit(&argc, argv);
	glutInitWindowSize(640, 480);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGBA);
	glutCreateWindow("GL_QUADS");
	glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
	glutDisplayFunc(GL_Quads);
	glutMainLoop();
	return 0;
}
