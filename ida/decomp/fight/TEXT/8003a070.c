// ScaleMatrixL
MATRIX *ScaleMatrixL(MATRIX *m, VECTOR *v)
{
  int vx; // $t3
  int vy; // $t4
  int vz; // $t5

  vx = v->vx;
  vy = v->vy;
  vz = v->vz;
  *(_DWORD *)&m->m[0][0] = (unsigned __int16)(((__int16)*(_DWORD *)&m->m[0][0] * v->vx) >> 12)
                         | (((*(int *)&m->m[0][0] >> 16) * v->vx) >> 12 << 16);
  *(_DWORD *)&m->m[0][2] = (unsigned __int16)(((__int16)*(_DWORD *)&m->m[0][2] * vx) >> 12)
                         | (((*(int *)&m->m[0][2] >> 16) * vy) >> 12 << 16);
  *(_DWORD *)&m->m[1][1] = (unsigned __int16)(((__int16)*(_DWORD *)&m->m[1][1] * vy) >> 12)
                         | (((*(int *)&m->m[1][1] >> 16) * vy) >> 12 << 16);
  *(_DWORD *)&m->m[2][0] = (unsigned __int16)(((__int16)*(_DWORD *)&m->m[2][0] * vz) >> 12)
                         | (((*(int *)&m->m[2][0] >> 16) * vz) >> 12 << 16);
  *(_DWORD *)&m->m[2][2] = ((__int16)*(_DWORD *)&m->m[2][2] * vz) >> 12;
  return m;
}

