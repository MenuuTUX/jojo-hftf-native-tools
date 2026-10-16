// SetTransMatrix
void SetTransMatrix(MATRIX *m)
{
  _$T0 = m->t[0];
  _$T1 = m->t[1];
  _$T2 = m->t[2];
  __asm
  {
    ctc2    $t0, $5 # ctc2 -> GTE.TRX
    ctc2    $t1, $6 # ctc2 -> GTE.TRY
    ctc2    $t2, $7 # ctc2 -> GTE.TRZ
  }
}

