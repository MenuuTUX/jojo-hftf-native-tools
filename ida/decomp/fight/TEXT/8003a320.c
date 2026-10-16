// SetLightMatrix
void __fastcall SetLightMatrix(int *a1)
{
  _$T0 = *a1;
  _$T1 = a1[1];
  _$T2 = a1[2];
  _$T3 = a1[3];
  _$T4 = a1[4];
  __asm
  {
    ctc2    $t0, $8 # ctc2 -> GTE.L11L12
    ctc2    $t1, $9 # ctc2 -> GTE.L13L21
    ctc2    $t2, $10 # ctc2 -> GTE.L22L23
    ctc2    $t3, $11 # ctc2 -> GTE.L31L32
    ctc2    $t4, $12 # ctc2 -> GTE.L33
  }
}

