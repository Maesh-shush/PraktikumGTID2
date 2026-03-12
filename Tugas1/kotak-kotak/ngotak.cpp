#include <gl/glut.h>
#include <GL/glut.h>

void ngotak(void)
{
	glClear(GL_COLOR_BUFFER_BIT);
	glColor3f(1.0f, 1.0f, 1.0f);
	
	//basewingL
	glRectf(-0.06f, -0.28f, -0.08f, -0.26f);
	glRectf(-0.08f, -0.26f, -0.1f, -0.24f);
	glRectf(-0.1f, -0.24f, -0.12f, -0.22f);
	glRectf(-0.1f, -0.22f, -0.12f, -0.2f);
	//base
	glRectf(-0.06f, -0.3f, -0.04f, -0.28f);
	glRectf(-0.04f, -0.3f, -0.02f, -0.28f);
	glRectf(-0.02f, -0.3f, 0.0f, -0.28f);
	glRectf(0.0f, -0.3f, 0.02f, -0.28f);
	glRectf(0.02f, -0.3f, 0.04f, -0.28f);
	glRectf(0.04f, -0.3f, 0.06f, -0.28f);
	glRectf(0.06f, -0.3f, 0.08f, -0.28f);
	//basewingR
	glRectf(0.08f, -0.28f, 0.1f, -0.26f);
	glRectf(0.1f, -0.26f, 0.12f, -0.24f);
	glRectf(0.12f, -0.24f, 0.14f, -0.22f);
	glRectf(0.12f, -0.22f, 0.14f, -0.2f);
	
	//tangkai
	//L1
	glRectf(-0.04f, -0.26f, -0.02f, -0.24f);
	glRectf(-0.02f, -0.26f, 0.0f, -0.24f);
	glRectf(0.0f, -0.26f, 0.02f, -0.24f);
	glRectf(0.02f, -0.26f, 0.04f, -0.24f);
	glRectf(0.04f, -0.26f, 0.06f, -0.24f);
	//L2
	glRectf(-0.06f, -0.24f, -0.04f, -0.22f);
	glRectf(-0.04f, -0.24f, -0.02f, -0.22f);
	glRectf(-0.02f, -0.24f, 0.0f, -0.22f);
	glRectf(0.0f, -0.24f, 0.02f, -0.22f);
	glRectf(0.02f, -0.24f, 0.04f, -0.22f);
	glRectf(0.04f, -0.24f, 0.06f, -0.22f);
	glRectf(0.06f, -0.24f, 0.08f, -0.22f);
	//L3
	glRectf(-0.04f, -0.22f, -0.02f, -0.2f);
	glRectf(-0.02f, -0.22f, 0.0f, -0.2f);
	glRectf(0.0f, -0.22f, 0.02f, -0.2f);
	glRectf(0.02f, -0.22f, 0.04f, -0.2f);
	glRectf(0.04f, -0.22f, 0.06f, -0.2f);
	glRectf(0.06f, -0.22f, 0.08f, -0.2f);
	//L4
	glRectf(-0.02f, -0.2f, 0.0f, -0.18f);
	glRectf(0.0f, -0.2f, 0.02f, -0.18f);
	glRectf(0.02f, -0.2f, 0.04f, -0.18f);
	glRectf(0.04f, -0.2f, 0.06f, -0.18f);
	glRectf(0.06f, -0.2f, 0.08f, -0.18f);
	//L5
	glRectf(0.0f, -0.18f, 0.02f, -0.16f);
	glRectf(0.02f, -0.18f, 0.04f, -0.16f);
	glRectf(0.04f, -0.18f, 0.06f, -0.16f);
	//L6
	glRectf(0.0f, -0.16f, 0.02f, -0.14f);
	glRectf(0.02f, -0.16f, 0.04f, -0.14f);
	glRectf(0.04f, -0.16f, 0.06f, -0.14f);
	//L7
	glRectf(-0.02f, -0.14f, 0.0f, -0.12f);
	glRectf(0.0f, -0.14f, 0.02f, -0.12f);
	glRectf(0.02f, -0.14f, 0.04f, -0.12f);
	//L8
	glRectf(-0.04f, -0.12f, -0.02f, -0.1f);
	glRectf(-0.02f, -0.12f, 0.0f, -0.1f);
	glRectf(0.0f, -0.12f, 0.02f, -0.1f);
	glRectf(0.02f, -0.12f, 0.04f, -0.1f);
	//L9
	glRectf(-0.06f, -0.1f, -0.04f, -0.08f);
	glRectf(-0.04f, -0.1f, -0.02f, -0.08f);
	glRectf(-0.02f, -0.1f, 0.0f, -0.08f);
	glRectf(0.0f, -0.1f, 0.02f, -0.08f);
	//L10
	glRectf(-0.06f, -0.08f, -0.04f, -0.06f);
	glRectf(-0.04f, -0.08f, -0.02f, -0.06f);
	glRectf(-0.02f, -0.08f, 0.0f, -0.06f);
	//L11
	glRectf(-0.08f, -0.06f, -0.06f, -0.04f);
	glRectf(-0.06f, -0.06f, -0.04f, -0.04f);
	glRectf(-0.04f, -0.06f, -0.02f, -0.04f);
	//L12
	glRectf(-0.08f, -0.04f, -0.06f, -0.02f);
	glRectf(-0.06f, -0.04f, -0.04f, -0.02f);
	glRectf(-0.04f, -0.04f, -0.02f, -0.02f);
	//L13
	glRectf(-0.08f, -0.02f, -0.06f, 0.0f);
	glRectf(-0.06f, -0.02f, -0.04f, 0.0f);
	glRectf(-0.04f, -0.02f, -0.02f, 0.0f);
	glRectf(-0.02f, -0.02f, 0.0f, 0.0f);
	//L14
	glRectf(-0.06f, 0.0f, -0.04f, 0.02f);
	glRectf(-0.04f, 0.0f, -0.02f, 0.02f);
	glRectf(-0.02f, 0.0f, 0.0f, 0.02f);
	glRectf(0.0f, 0.0f, 0.02f, 0.02f);
	//L15
	glRectf(-0.06f, 0.02f, -0.04f, 0.04f);
	glRectf(-0.04f, 0.02f, -0.02f, 0.04f);
	glRectf(-0.02f, 0.02f, 0.0f, 0.04f);
	glRectf(0.0f, 0.02f, 0.02f, 0.04f);
	//L16
	glRectf(-0.02f, 0.04f, 0.0f, 0.06f);
	glRectf(0.0f, 0.04f, 0.02f, 0.06f);
	glRectf(0.02f, 0.04f, 0.04f, 0.06f);
	
	//mahkota
	//L1
		//kiri
	glRectf(-0.26f, 0.04f, -0.24f, 0.06f);
	glRectf(-0.24f, 0.04f, -0.22f, 0.06f);
	glRectf(-0.22f, 0.04f, -0.2f, 0.06f);
	glRectf(-0.2f, 0.04f, -0.18f, 0.06f);
	glRectf(-0.18f, 0.04f, -0.16f, 0.06f);
	glRectf(-0.16f, 0.04f, -0.14f, 0.06f);
		//kanan
	glRectf(0.16f, 0.04f, 0.18f, 0.06f);
	glRectf(0.18f, 0.04f, 0.2f, 0.06f);
	glRectf(0.22f, 0.04f, 0.24f, 0.06f);
	glRectf(0.24f, 0.04f, 0.26f, 0.06f);
	glRectf(0.26f, 0.04f, 0.28f, 0.06f);
	//L2
		//kiri
	glRectf(-0.3f, 0.06f, -0.28f, 0.08f);
	glRectf(-0.28f, 0.06f, -0.26f, 0.08f);
	glRectf(-0.26f, 0.06f, -0.24f, 0.08f);
	glRectf(-0.24f, 0.06f, -0.22f, 0.08f);
	glRectf(-0.22f, 0.06f, -0.2f, 0.08f);
	glRectf(-0.2f, 0.06f, -0.18f, 0.08f);
	glRectf(-0.18f, 0.06f, -0.16f, 0.08f);
	glRectf(-0.16f, 0.06f, -0.14f, 0.08f);
	glRectf(-0.14f, 0.06f, -0.12f, 0.08f);
	glRectf(-0.12f, 0.06f, -0.1f, 0.08f);
	glRectf(-0.1f, 0.06f, -0.08f, 0.08f);
	glRectf(-0.08f, 0.06f, -0.06f, 0.08f);
		//kanan
	glRectf(0.08f, 0.06f, 0.1f, 0.08f);
	glRectf(0.1f, 0.06f, 0.12f, 0.08f);
	glRectf(0.12f, 0.06f, 0.14f, 0.08f);
	glRectf(0.14f, 0.06f, 0.16f, 0.08f);
	glRectf(0.16f, 0.06f, 0.18f, 0.08f);
	glRectf(0.18f, 0.06f, 0.2f, 0.08f);
	glRectf(0.22f, 0.06f, 0.24f, 0.08f);
	glRectf(0.24f, 0.06f, 0.26f, 0.08f);
	glRectf(0.26f, 0.06f, 0.28f, 0.08f);
	glRectf(0.28f, 0.06f, 0.3f, 0.08f);
	glRectf(0.3f, 0.06f, 0.32f, 0.08f);
	//L3
		//kiri
	glRectf(-0.26f, 0.08f, -0.24f, 0.1f);
	glRectf(-0.22f, 0.08f, -0.2f, 0.1f);
	glRectf(-0.2f, 0.08f, -0.18f, 0.1f);
	glRectf(-0.18f, 0.08f, -0.16f, 0.1f);
	glRectf(-0.16f, 0.08f, -0.14f, 0.1f);
	glRectf(-0.14f, 0.08f, -0.12f, 0.1f);
	glRectf(-0.12f, 0.08f, -0.1f, 0.1f);
	glRectf(-0.1f, 0.08f, -0.08f, 0.1f);
	glRectf(-0.08f, 0.08f, -0.06f, 0.1f);
	glRectf(-0.06f, 0.08f, -0.04f, 0.1f);
	glRectf(-0.04f, 0.08f, -0.02f, 0.1f);
	glRectf(-0.02f, 0.08f, 0.0f, 0.1f);
		//kanan
	glRectf(0.02f, 0.08f, 0.04f, 0.1f);
	glRectf(0.04f, 0.08f, 0.06f, 0.1f);
	glRectf(0.06f, 0.08f, 0.08f, 0.1f);
	glRectf(0.08f, 0.08f, 0.1f, 0.1f);
	glRectf(0.1f, 0.08f, 0.12f, 0.1f);
	glRectf(0.12f, 0.08f, 0.14f, 0.1f);
	glRectf(0.14f, 0.08f, 0.16f, 0.1f);
	glRectf(0.16f, 0.08f, 0.18f, 0.1f);
	glRectf(0.18f, 0.08f, 0.2f, 0.1f);
	glRectf(0.2f, 0.08f, 0.22f, 0.1f);
	glRectf(0.22f, 0.08f, 0.24f, 0.1f);
	glRectf(0.26f, 0.08f, 0.28f, 0.1f);
	//L4
		//kiri
	glRectf(-0.26f, 0.1f, -0.24f, 0.12f);
	glRectf(-0.22f, 0.1f, -0.2f, 0.12f);
	glRectf(-0.2f, 0.1f, -0.18f, 0.12f);
	glRectf(-0.18f, 0.1f, -0.16f, 0.12f);
	glRectf(-0.16f, 0.1f, -0.14f, 0.12f);
	glRectf(-0.14f, 0.1f, -0.12f, 0.12f);
	glRectf(-0.12f, 0.1f, -0.1f, 0.12f);
		//kanan
	glRectf(0.12f, 0.1f, 0.14f, 0.12f);
	glRectf(0.14f, 0.1f, 0.16f, 0.12f);
	glRectf(0.16f, 0.1f, 0.18f, 0.12f);
	glRectf(0.18f, 0.1f, 0.2f, 0.12f);
	glRectf(0.2f, 0.1f, 0.22f, 0.12f);
	glRectf(0.22f, 0.1f, 0.24f, 0.12f);
	glRectf(0.26f, 0.1f, 0.28f, 0.12f);
	glRectf(0.28f, 0.1f, 0.3f, 0.12f);
	glRectf(0.3f, 0.1f, 0.32f, 0.12f);
	//L5
		//kiri
	glRectf(-0.3f, 0.12f, -0.28f, 0.14f);
	glRectf(-0.28f, 0.12f, -0.26f, 0.14f);
	glRectf(-0.26f, 0.12f, -0.24f, 0.14f);
	glRectf(-0.24f, 0.12f, -0.22f, 0.14f);
	glRectf(-0.2f, 0.12f, -0.18f, 0.14f);
	glRectf(-0.18f, 0.12f, -0.16f, 0.14f);
		//kanan
	glRectf(0.18f, 0.12f, 0.2f, 0.14f);
	glRectf(0.2f, 0.12f, 0.22f, 0.14f);
	glRectf(0.24f, 0.12f, 0.26f, 0.14f);
	glRectf(0.26f, 0.12f, 0.28f, 0.14f);
	glRectf(0.28f, 0.12f, 0.3f, 0.14f);
	glRectf(0.3f, 0.12f, 0.32f, 0.14f);
	//L6
		//kiri
	glRectf(-0.28f, 0.14f, -0.26f, 0.16f);
	glRectf(-0.26f, 0.14f, -0.24f, 0.16f);
	glRectf(-0.24f, 0.14f, -0.22f, 0.16f);
	glRectf(-0.22f, 0.14f, -0.2f, 0.16f);
		//kanan
	glRectf(0.22f, 0.14f, 0.24f, 0.16f);
	glRectf(0.24f, 0.14f, 0.26f, 0.16f);
	glRectf(0.26f, 0.14f, 0.28f, 0.16f);
	glRectf(0.28f, 0.14f, 0.3f, 0.16f);
	//L7
		//kiri
	glRectf(-0.26f, 0.16f, -0.24f, 0.18f);
	glRectf(-0.24f, 0.16f, -0.22f, 0.18f);
	glRectf(-0.22f, 0.16f, -0.2f, 0.18f);
		//kanan
	glRectf(0.22f, 0.16f, 0.24f, 0.18f);
	glRectf(0.24f, 0.16f, 0.26f, 0.18f);
	glRectf(0.26f, 0.16f, 0.28f, 0.18f);
	//L8
		//kiri
	glRectf(-0.22f, 0.18f, -0.2f, 0.2f);
		//kanan
	glRectf(0.22f, 0.18f, 0.24f, 0.2f);
	//L9
		//kiri
	glRectf(-0.32f, 0.22f, -0.3f, 0.24f);
	glRectf(-0.3f, 0.22f, -0.28f, 0.24f);
	glRectf(-0.28f, 0.22f, -0.26f, 0.24f);
	glRectf(-0.26f, 0.22f, -0.24f, 0.24f);
	glRectf(-0.24f, 0.22f, -0.22f, 0.24f);
		//kanan
	glRectf(0.24f, 0.22f, 0.26f, 0.24f);
	glRectf(0.26f, 0.22f, 0.28f, 0.24f);
	glRectf(0.28f, 0.22f, 0.3f, 0.24f);
	glRectf(0.3f, 0.22f, 0.32f, 0.24f);
	glRectf(0.32f, 0.22f, 0.34f, 0.24f);
	//L10
		//kiri
	glRectf(-0.3f, 0.24f, -0.28f, 0.26f);
	glRectf(-0.28f, 0.24f, -0.26f, 0.26f);
	glRectf(-0.26f, 0.24f, -0.24f, 0.26f);
		//kanan
	glRectf(0.26f, 0.24f, 0.28f, 0.26f);
	glRectf(0.28f, 0.24f, 0.3f, 0.26f);
	glRectf(0.3f, 0.24f, 0.32f, 0.26f);
	//L11
		//kiri
	glRectf(-0.36f, 0.26f, -0.34f, 0.28f);
	glRectf(-0.3f, 0.26f, -0.28f, 0.28f);
	glRectf(-0.26f, 0.26f, -0.24f, 0.28f);
	glRectf(-0.28f, 0.26f, -0.26f, 0.28f);
		//kanan
	glRectf(0.26f, 0.26f, 0.28f, 0.28f);
	glRectf(0.28f, 0.26f, 0.3f, 0.28f);
	glRectf(0.3f, 0.26f, 0.32f, 0.28f);
	glRectf(0.32f, 0.26f, 0.34f, 0.28f);
	glRectf(0.34f, 0.26f, 0.36f, 0.28f);
	glRectf(0.36f, 0.26f, 0.38f, 0.28f);
	//L12
		//kiri
	glRectf(-0.4f, 0.28f, -0.38f, 0.3f);
	glRectf(-0.38f, 0.28f, -0.36f, 0.3f);
	glRectf(-0.36f, 0.28f, -0.34f, 0.3f);
	glRectf(-0.34f, 0.28f, -0.32f, 0.3f);
	glRectf(-0.32f, 0.28f, -0.3f, 0.3f);
	glRectf(-0.3f, 0.28f, -0.28f, 0.3f);
	glRectf(-0.28f, 0.28f, -0.26f, 0.3f);
	glRectf(-0.26f, 0.28f, -0.24f, 0.3f);
		//kanan
	glRectf(0.26f, 0.28f, 0.28f, 0.3f);
	glRectf(0.28f, 0.28f, 0.3f, 0.3f);
	glRectf(0.3f, 0.28f, 0.32f, 0.3f);
	glRectf(0.32f, 0.28f, 0.34f, 0.3f);
	glRectf(0.34f, 0.28f, 0.36f, 0.3f);
	glRectf(0.36f, 0.28f, 0.38f, 0.3f);
	glRectf(0.38f, 0.28f, 0.4f, 0.3f);
	glRectf(0.4f, 0.28f, 0.42f, 0.3f);
	//L13
		//kiri
	glRectf(-0.4f, 0.3f, -0.38f, 0.32f);
	glRectf(-0.38f, 0.3f, -0.36f, 0.32f);
	glRectf(-0.36f, 0.3f, -0.34f, 0.32f);
	glRectf(-0.34f, 0.3f, -0.32f, 0.32f);
	glRectf(-0.32f, 0.3f, -0.3f, 0.32f);
	glRectf(-0.3f, 0.3f, -0.28f, 0.32f);
	glRectf(-0.28f, 0.3f, -0.26f, 0.32f);
		//kanan
	glRectf(0.28f, 0.3f, 0.3f, 0.32f);
	glRectf(0.3f, 0.3f, 0.32f, 0.32f);
	glRectf(0.32f, 0.3f, 0.34f, 0.32f);
	glRectf(0.34f, 0.3f, 0.36f, 0.32f);
	glRectf(0.36f, 0.3f, 0.38f, 0.32f);
	//L14
		//kiri
	glRectf(-0.4f, 0.32f, -0.38f, 0.34f);
	glRectf(-0.38f, 0.32f, -0.36f, 0.34f);
	glRectf(-0.36f, 0.32f, -0.34f, 0.34f);
		//kanan
	glRectf(0.36f, 0.32f, 0.38f, 0.34f);
	glRectf(0.38f, 0.32f, 0.4f, 0.34f);
	glRectf(0.4f, 0.32f, 0.42f, 0.34f);
	//L15
		//kiri
	glRectf(-0.38f, 0.34f, -0.36f, 0.36f);
	glRectf(-0.36f, 0.34f, -0.34f, 0.36f);
	glRectf(-0.34f, 0.34f, -0.32f, 0.36f);
	glRectf(-0.32f, 0.34f, -0.3f, 0.36f);
	glRectf(-0.3f, 0.34f, -0.28f, 0.36f);
	glRectf(-0.28f, 0.34f, -0.26f, 0.36f);
	glRectf(-0.26f, 0.34f, -0.24f, 0.36f);
		//kanan
	glRectf(0.26f, 0.34f, 0.28f, 0.36f);
	glRectf(0.28f, 0.34f, 0.3f, 0.36f);
	glRectf(0.3f, 0.34f, 0.32f, 0.36f);
	glRectf(0.32f, 0.34f, 0.34f, 0.36f);
	glRectf(0.38f, 0.34f, 0.4f, 0.36f);
	//L16
		//kiri
	glRectf(-0.36f, 0.36f, -0.34f, 0.38f);
	glRectf(-0.34f, 0.36f, -0.32f, 0.38f);
	glRectf(-0.32f, 0.36f, -0.3f, 0.38f);
	glRectf(-0.3f, 0.36f, -0.28f, 0.38f);
	glRectf(-0.28f, 0.36f, -0.26f, 0.38f);
	glRectf(-0.26f, 0.36f, -0.24f, 0.38f);
		//kanan
	glRectf(0.26f, 0.36f, 0.28f, 0.38f);
	glRectf(0.28f, 0.36f, 0.3f, 0.38f);
	glRectf(0.3f, 0.36f, 0.32f, 0.38f);
	glRectf(0.32f, 0.36f, 0.34f, 0.38f);
	glRectf(0.34f, 0.36f, 0.36f, 0.38f);
	glRectf(0.36f, 0.36f, 0.38f, 0.38f);
	//L17
		//kiri
	glRectf(-0.34f, 0.38f, -0.32f, 0.4f);
	glRectf(-0.32f, 0.38f, -0.3f, 0.4f);
	glRectf(-0.3f, 0.38f, -0.28f, 0.4f);
	glRectf(-0.28f, 0.38f, -0.26f, 0.4f);
		//kanan
	glRectf(0.28f, 0.38f, 0.3f, 0.4f);
	glRectf(0.3f, 0.38f, 0.32f, 0.4f);
	glRectf(0.32f, 0.38f, 0.34f, 0.4f);
	glRectf(0.34f, 0.38f, 0.36f, 0.4f);
	//L18
		//kiri
	glRectf(-0.24f, 0.42f, -0.22f, 0.44f);
	glRectf(-0.22f, 0.42f, -0.2f, 0.44f);
		//kanan
	glRectf(0.22f, 0.42f, 0.24f, 0.44f);
	glRectf(0.24f, 0.42f, 0.26f, 0.44f);
	//L19
		//kiri
	glRectf(-0.26f, 0.44f, -0.24f, 0.46f);
	glRectf(-0.24f, 0.44f, -0.22f, 0.46f);
	glRectf(-0.22f, 0.44f, -0.2f, 0.46f);
	glRectf(-0.2f, 0.44f, -0.18f, 0.46f);
		//kanan
	glRectf(0.2f, 0.44f, 0.22f, 0.46f);
	glRectf(0.22f, 0.44f, 0.24f, 0.46f);
	//L20
		//kiri
	glRectf(-0.24f, 0.46f, -0.22f, 0.48f);
	glRectf(-0.22f, 0.46f, -0.2f, 0.48f);
	glRectf(-0.2f, 0.46f, -0.18f, 0.48f);
		//kanan
	glRectf(0.2f, 0.46f, 0.22f, 0.48f);
	glRectf(0.22f, 0.46f, 0.24f, 0.48f);
	glRectf(0.24f, 0.46f, 0.26f, 0.48f);
	//L21
		//kiri
	glRectf(-0.22f, 0.48f, -0.2f, 0.5f);
	glRectf(-0.2f, 0.48f, -0.18f, 0.5f);
		//kanan
	glRectf(0.2f, 0.48f, 0.22f, 0.5f);
	glRectf(0.22f, 0.48f, 0.24f, 0.5f);
	
	//muka
	//L1
	glRectf(-0.08f, 0.14f, -0.06f, 0.16f);
	glRectf(-0.06f, 0.14f, -0.04f, 0.16f);
	glRectf(-0.04f, 0.14f, -0.02f, 0.16f);
	glRectf(-0.02f, 0.14f, 0.0f, 0.16f);
	glRectf(0.0f, 0.14f, 0.02f, 0.16f);
	glRectf(0.02f, 0.14f, 0.04f, 0.16f);
	glRectf(0.06f, 0.14f, 0.08f, 0.16f);
	glRectf(0.08f, 0.14f, 0.1f, 0.16f);
	//L2
	glRectf(-0.12f, 0.16f, -0.1f, 0.18f);
	glRectf(-0.1f, 0.16f, -0.08f, 0.18f);
	glRectf(-0.08f, 0.16f, -0.06f, 0.18f);
	glRectf(-0.06f, 0.16f, -0.04f, 0.18f);
	glRectf(-0.04f, 0.16f, -0.02f, 0.18f);
	glRectf(-0.02f, 0.16f, 0.0f, 0.18f);
	glRectf(0.0f, 0.16f, 0.02f, 0.18f);
	glRectf(0.02f, 0.16f, 0.04f, 0.18f);
	glRectf(0.06f, 0.16f, 0.08f, 0.18f);
	glRectf(0.08f, 0.16f, 0.1f, 0.18f);
	glRectf(0.1f, 0.16f, 0.12f, 0.18f);
	//L3
	glRectf(-0.14f, 0.18f, -0.12f, 0.2f);
	glRectf(-0.12f, 0.18f, -0.1f, 0.2f);
	glRectf(-0.1f, 0.18f, -0.08f, 0.2f);
	glRectf(-0.08f, 0.18f, -0.06f, 0.2f);
	glRectf(0.06f, 0.18f, 0.08f, 0.2f);
	glRectf(0.08f, 0.18f, 0.1f, 0.2f);
	glRectf(0.1f, 0.18f, 0.12f, 0.2f);
	glRectf(0.12f, 0.18f, 0.14f, 0.2f);
	//L4
	glRectf(-0.16f, 0.2f, -0.14f, 0.22f);
	glRectf(-0.14f, 0.2f, -0.12f, 0.22f);
	glRectf(-0.12f, 0.2f, -0.1f, 0.22f);
	glRectf(0.12f, 0.2f, 0.14f, 0.22f);
	glRectf(0.14f, 0.2f, 0.16f, 0.22f);
	//L5
	glRectf(-0.18f, 0.22f, -0.16f, 0.24f);
	glRectf(-0.16f, 0.22f, -0.14f, 0.24f);
	glRectf(0.14f, 0.22f, 0.16f, 0.24f);
	glRectf(0.16f, 0.22f, 0.18f, 0.24f);
	glRectf(0.18f, 0.22f, 0.2f, 0.24f);
	//L6
	glRectf(0.18f, 0.24f, 0.2f, 0.26f);
	//L7
	glRectf(-0.2f, 0.26f, -0.18f, 0.28f);
	glRectf(-0.18f, 0.26f, -0.16f, 0.28f);
	glRectf(0.18f, 0.26f, 0.2f, 0.28f);
	glRectf(0.2f, 0.26f, 0.22f, 0.28f);
	//L8
	glRectf(-0.2f, 0.28f, -0.18f, 0.3f);
	glRectf(-0.18f, 0.28f, -0.16f, 0.3f);
	glRectf(0.18f, 0.28f, 0.2f, 0.3f);
	glRectf(0.2f, 0.28f, 0.22f, 0.3f);
	//L9
	glRectf(-0.22f, 0.3f, -0.2f, 0.32f);
	glRectf(-0.2f, 0.3f, -0.18f, 0.32f);
	glRectf(-0.18f, 0.3f, -0.16f, 0.32f);
	glRectf(-0.06f, 0.3f, -0.04f, 0.32f);
	glRectf(0.02f, 0.3f, 0.04f, 0.32f);
	glRectf(0.16f, 0.3f, 0.18f, 0.32f);
	glRectf(0.18f, 0.3f, 0.2f, 0.32f);
	glRectf(0.2f, 0.3f, 0.22f, 0.32f);
	//L10
	glRectf(-0.22f, 0.32f, -0.2f, 0.34f);
	glRectf(-0.2f, 0.32f, -0.18f, 0.34f);
	glRectf(-0.12f, 0.32f, -0.1f, 0.34f);
	glRectf(-0.08f, 0.32f, -0.06f, 0.34f);
	glRectf(-0.06f, 0.32f, -0.04f, 0.34f);
	glRectf(-0.02f, 0.32f, 0.0f, 0.34f);
	glRectf(0.02f, 0.32f, 0.04f, 0.34f);
	glRectf(0.04f, 0.32f, 0.06f, 0.34f);
	glRectf(0.08f, 0.32f, 0.1f, 0.34f);
	glRectf(0.12f, 0.32f, 0.14f, 0.34f);
	glRectf(0.2f, 0.32f, 0.22f, 0.34f);
	//L11
	glRectf(-0.22f, 0.34f, -0.2f, 0.36f);
	glRectf(-0.2f, 0.34f, -0.18f, 0.36f);
	glRectf(-0.14f, 0.34f, -0.12f, 0.36f);
	glRectf(-0.12f, 0.34f, -0.1f, 0.36f);
	glRectf(-0.08f, 0.34f, -0.06f, 0.36f);
	glRectf(-0.06f, 0.34f, -0.04f, 0.36f);
	glRectf(-0.02f, 0.34f, 0.0f, 0.36f);
	glRectf(0.02f, 0.34f, 0.04f, 0.36f);
	glRectf(0.04f, 0.34f, 0.06f, 0.36f);
	glRectf(0.08f, 0.34f, 0.1f, 0.36f);
	glRectf(0.12f, 0.34f, 0.14f, 0.36f);
	glRectf(0.2f, 0.34f, 0.22f, 0.36f);
	//L12
	glRectf(-0.2f, 0.36f, -0.18f, 0.38f);
	glRectf(-0.14f, 0.36f, -0.12f, 0.38f);
	glRectf(0.14f, 0.36f, 0.16f, 0.38f);
	glRectf(0.2f, 0.36f, 0.22f, 0.38f);
	//L13
	glRectf(-0.2f, 0.38f, -0.18f, 0.4f);
	glRectf(-0.12f, 0.38f, -0.1f, 0.4f);
	glRectf(-0.08f, 0.38f, -0.06f, 0.4f);
	glRectf(-0.06f, 0.38f, -0.04f, 0.4f);
	glRectf(-0.04f, 0.38f, -0.02f, 0.4f);
	glRectf(-0.02f, 0.38f, 0.0f, 0.4f);
	glRectf(0.0f, 0.38f, 0.02f, 0.4f);
	glRectf(0.02f, 0.38f, 0.04f, 0.4f);
	glRectf(0.04f, 0.38f, 0.06f, 0.4f);
	glRectf(0.06f, 0.38f, 0.08f, 0.4f);
	glRectf(0.08f, 0.38f, 0.1f, 0.4f);
	glRectf(0.14f, 0.38f, 0.16f, 0.4f);
	glRectf(0.2f, 0.38f, 0.22f, 0.4f);
	//L14
	glRectf(-0.12f, 0.4f, -0.1f, 0.42f);
	glRectf(-0.1f, 0.4f, -0.08f, 0.42f);
	glRectf(-0.08f, 0.4f, -0.06f, 0.42f);
	glRectf(-0.06f, 0.4f, -0.04f, 0.42f);
	glRectf(-0.04f, 0.4f, -0.02f, 0.42f);
	glRectf(0.0f, 0.4f, 0.02f, 0.42f);
	glRectf(0.1f, 0.4f, 0.12f, 0.42f);
	glRectf(0.12f, 0.4f, 0.14f, 0.42f);
	//L15
	glRectf(-0.14f, 0.42f, -0.12f, 0.44f);
	glRectf(-0.12f, 0.42f, -0.1f, 0.44f);
	glRectf(-0.1f, 0.42f, -0.08f, 0.44f);
	glRectf(-0.08f, 0.42f, -0.06f, 0.44f);
	glRectf(-0.06f, 0.42f, -0.04f, 0.44f);
	glRectf(0.0f, 0.42f, 0.02f, 0.44f);
	glRectf(0.12f, 0.42f, 0.14f, 0.44f);
	//L16
	glRectf(-0.14f, 0.44f, -0.12f, 0.46f);
	glRectf(-0.1f, 0.44f, -0.08f, 0.46f);
	glRectf(0.04f, 0.44f, 0.06f, 0.46f);
	glRectf(0.06f, 0.44f, 0.08f, 0.46f);
	glRectf(0.08f, 0.44f, 0.1f, 0.46f);
	glRectf(0.14f, 0.44f, 0.16f, 0.46f);
	glRectf(0.16f, 0.44f, 0.18f, 0.46f);
	//L17
	glRectf(-0.16f, 0.46f, -0.14f, 0.48f);
	glRectf(-0.08f, 0.46f, -0.06f, 0.48f);
	glRectf(-0.06f, 0.46f, -0.04f, 0.48f);
	glRectf(-0.04f, 0.46f, -0.02f, 0.48f);
	glRectf(0.04f, 0.46f, 0.06f, 0.48f);
	glRectf(0.06f, 0.46f, 0.08f, 0.48f);
	glRectf(0.08f, 0.46f, 0.1f, 0.48f);
	glRectf(0.14f, 0.46f, 0.16f, 0.48f);
	glRectf(0.16f, 0.46f, 0.18f, 0.48f);
	//L18
	glRectf(-0.16f, 0.48f, -0.14f, 0.5f);
	glRectf(-0.08f, 0.48f, -0.06f, 0.5f);
	glRectf(-0.06f, 0.48f, -0.04f, 0.5f);
	glRectf(-0.04f, 0.48f, -0.02f, 0.5f);
	glRectf(0.04f, 0.48f, 0.06f, 0.5f);
	glRectf(0.06f, 0.48f, 0.08f, 0.5f);
	glRectf(0.08f, 0.48f, 0.1f, 0.5f);
	glRectf(0.14f, 0.48f, 0.16f, 0.5f);
	glRectf(0.16f, 0.48f, 0.18f, 0.5f);
	//L19
	glRectf(-0.18f, 0.5f, -0.16f, 0.52f);
	glRectf(-0.16f, 0.5f, -0.14f, 0.52f);
	glRectf(-0.14f, 0.5f, -0.12f, 0.52f);
	glRectf(0.14f, 0.5f, 0.16f, 0.52f);
	glRectf(0.18f, 0.5f, 0.2f, 0.52f);
	//L20
	glRectf(-0.14f, 0.52f, -0.12f, 0.54f);
	glRectf(-0.12f, 0.52f, -0.1f, 0.54f);
	glRectf(0.02f, 0.52f, 0.04f, 0.54f);
	glRectf(0.1f, 0.52f, 0.12f, 0.54f);
	glRectf(0.12f, 0.52f, 0.14f, 0.54f);
	glRectf(0.14f, 0.52f, 0.16f, 0.54f);
	//L21
	glRectf(-0.12f, 0.54f, -0.1f, 0.56f);
	glRectf(-0.1f, 0.54f, -0.08f, 0.56f);
	glRectf(-0.08f, 0.54f, -0.06f, 0.56f);
	glRectf(-0.06f, 0.54f, -0.04f, 0.56f);
	glRectf(-0.04f, 0.54f, -0.02f, 0.56f);
	glRectf(-0.02f, 0.54f, 0.0f, 0.56f);
	glRectf(0.0f, 0.54f, 0.02f, 0.56f);
	glRectf(0.02f, 0.54f, 0.04f, 0.56f);
	glRectf(0.04f, 0.54f, 0.06f, 0.56f);
	glRectf(0.08f, 0.54f, 0.1f, 0.56f);
	glRectf(0.1f, 0.54f, 0.12f, 0.56f);
	glRectf(0.12f, 0.54f, 0.14f, 0.56f);
	//L22
	glRectf(-0.06f, 0.56f, -0.04f, 0.58f);
	glRectf(-0.04f, 0.56f, -0.02f, 0.58f);
	glRectf(-0.02f, 0.56f, 0.0f, 0.58f);
	glRectf(0.0f, 0.56f, 0.02f, 0.58f);
	glRectf(0.02f, 0.56f, 0.04f, 0.58f);
	glRectf(0.08f, 0.56f, 0.1f, 0.58f);
	glRectf(0.1f, 0.56f, 0.12f, 0.58f);
	
	glFlush();
}

int main(int argc, char *argv[])
{
	glutInit(&argc, argv);
	glutInitWindowSize(640, 640);
	glutInitDisplayMode(GLUT_SINGLE | GLUT_RGBA);
	glutCreateWindow("ngotak mas");
	glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
	glutDisplayFunc(ngotak);
	glutMainLoop();
	return 0;
}
