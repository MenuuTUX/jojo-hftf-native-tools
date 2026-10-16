// RotMatrixZYX
MATRIX *RotMatrixZYX(SVECTOR *r, MATRIX *m)
{
  int vx; // $t7
  MATRIX *result; // $v0
  int v4; // $t9
  int v5; // $t3
  int v6; // $t0
  int vy; // $t7
  int v8; // $t9
  int v9; // $t6
  int v10; // $t4
  int v11; // $t1
  int vz; // $t7
  int v13; // $t9
  int v14; // $t5
  int v15; // $t8
  int v16; // $t8

  vx = r->vx;
  result = m;
  if ( vx >= 0 )
  {
    v4 = dword_8005CE20[vx & 0xFFF];
    v5 = (__int16)v4;
  }
  else
  {
    v4 = dword_8005CE20[-vx & 0xFFF];
    v5 = -(__int16)v4;
  }
  v6 = v4 >> 16;
  vy = r->vy;
  if ( vy >= 0 )
  {
    v8 = dword_8005CE20[vy & 0xFFF];
    v10 = (__int16)v8;
    v9 = -(__int16)v8;
  }
  else
  {
    v8 = dword_8005CE20[-vy & 0xFFF];
    LOWORD(v9) = v8;
    v10 = -(__int16)v8;
  }
  v11 = v8 >> 16;
  vz = r->vz;
  m->m[2][0] = v9;
  m->m[2][1] = (v5 * (v8 >> 16)) >> 12;
  m->m[2][2] = (v6 * (v8 >> 16)) >> 12;
  if ( vz >= 0 )
  {
    v13 = dword_8005CE20[vz & 0xFFF];
    v14 = (__int16)v13;
  }
  else
  {
    v13 = dword_8005CE20[-vz & 0xFFF];
    v14 = -(__int16)v13;
  }
  m->m[0][0] = (v11 * (v13 >> 16)) >> 12;
  m->m[1][0] = (v14 * v11) >> 12;
  v15 = (v5 * v10) >> 12;
  m->m[0][1] = ((v15 * (v13 >> 16)) >> 12) - ((v14 * v6) >> 12);
  m->m[1][1] = ((v15 * v14) >> 12) + ((v6 * (v13 >> 16)) >> 12);
  v16 = (v10 * v6) >> 12;
  m->m[0][2] = ((v16 * (v13 >> 16)) >> 12) + ((v5 * v14) >> 12);
  m->m[1][2] = ((v16 * v14) >> 12) - ((v5 * (v13 >> 16)) >> 12);
  return result;
}

