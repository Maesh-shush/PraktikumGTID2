#include <GL/glut.h>
#include <gL/glut.h>

void GL_Line_Strip(void)
{
	glClear(GL_COLOR_BUFFER_BIT);
	glLineWidth(2.0f);
	glBegin(GL_LINE_STRIP);
		glColor3f(1.0f, 0.0f, 0.0f);
		glVertex3f(-0.6f, -0.3f, 0.0f);
		glVertex3f(-0.3f, 0.4f, 0.0f);
		glVertex3f(-0.0f, -0.2f, 0.0f);
		glVertex3f(0.3f, 0.4f, 0.0f);
		glVertex3f(0.6f, -0.3f, 0.0f);
	glEnd();
	glFlush();
}

int main(int argc, char *argv[])
{
	glutInit(&argc, argv);
	glutInitWindowSize(640, 480);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGBA);
	glutCreateWindow("GL_LINE_STRIP");
	glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
	glutDisplayFunc(GL_Line_Strip);
	glutMainLoop();
	return 0;
}
