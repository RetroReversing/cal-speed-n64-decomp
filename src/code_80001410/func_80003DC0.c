#include "common.h"

extern void guMtxIdentF(float mf[4][4]);
extern float cosineF(float angle);
extern float sinf(float angle);

/* Builds a perspective projection matrix in mf (libultra guPerspective), scaled by
 * scale; if perspNorm is non-NULL, stores the normalized depth scale there. */
void guPerspectiveF(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float near, float far, float scale)
{
	float	cotFovy;
	int	row, col;

	guMtxIdentF(mf);

	fovy *= 3.1415926 / 180.0;
	cotFovy = cosineF (fovy/2) / sinf (fovy/2);

	mf[0][0] = cotFovy / aspect;
	mf[1][1] = cotFovy;
	mf[2][2] = (near + far) / (near - far);
	mf[2][3] = -1;
	mf[3][2] = (2 * near * far) / (near - far);
	mf[3][3] = 0;

	for (row=0; row<4; row++)
	    for (col=0; col<4; col++)
		mf[row][col] *= scale;

	if (perspNorm != (u16 *) NULL) {
	    if (near+far<=2.0) {
		*perspNorm = (u16) 0xFFFF;
	    } else  {
		*perspNorm = (u16) ((2.0*65536.0)/(near+far));
		if (*perspNorm<=0) 
		    *perspNorm = (u16) 0x0001;
	    }
	}
}
