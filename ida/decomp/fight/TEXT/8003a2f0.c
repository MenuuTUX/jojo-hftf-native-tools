// SetRotMatrix
void SetRotMatrix(MATRIX *m)
{
  _$T0 = *(_DWORD *)&m->m[0][0];
  _$T1 = *(_DWORD *)&m->m[0][2];
  _$T2 = *(_DWORD *)&m->m[1][1];
  _$T3 = *(_DWORD *)&m->m[2][0];
  _$T4 = *(_DWORD *)&m->m[2][2];
  __asm
  {
    ctc2    $t0, $0 # ctc2 -> GTE.RT11RT12
    ctc2    $t1, $1 # ctc2 -> GTE.RT13RT21
    ctc2    $t2, $2 # ctc2 -> GTE.RT22RT23
    ctc2    $t3, $3 # ctc2 -> GTE.RT31RT32
    ctc2    $t4, $4 # ctc2 -> GTE.RT33
  }
}

