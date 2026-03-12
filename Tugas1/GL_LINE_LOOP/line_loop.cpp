#include <GL/glut.h>
#include <gl/glut.h>

void GL_Line_Loop(void)
{
	glClear(GL_COLOR_BUFFER_BIT);
	glLineWidth(2.0f);
	glBegin(GL_LINE_LOOP);
		glColor3f(0.0f, 1.0f, 1.0f);
        glVertex3f( 0.00f,  0.40f, 0.0f);
        glVertex3f( 0.35f,  0.20f, 0.0f);
        glVertex3f( 0.35f, -0.20f, 0.0f);
        glVertex3f( 0.00f, -0.40f, 0.0f);
        glVertex3f(-0.35f, -0.20f, 0.0f);
        glVertex3f(-0.35f,  0.20f, 0.0f);
    glEnd();
    glFlush();
}

int main(int argc, char *argv[])
{
	glutInit(&argc, argv);
	glutInitWindowSize(640, 480);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGBA);
	glutCreateWindow("GL_LINE_LOOP");
	glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
	glutDisplayFunc(GL_Line_Loop);
	glutMainLoop();
	return 0;
}
