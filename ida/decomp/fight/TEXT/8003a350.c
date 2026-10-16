// SetColorMatrix
void __fastcall SetColorMatrix(int *a1)
{
  _$T0 = *a1;
  _$T1 = a1[1];
  _$T2 = a1[2];
  _$T3 = a1[3];
  _$T4 = a1[4];
  __asm
  {
    ctc2    $t0, $16 # ctc2 -> GTE.LR1LR2
    ctc2    $t1, $17 # ctc2 -> GTE.LR3LG1
    ctc2    $t2, $18 # ctc2 -> GTE.LG2LG3
    ctc2    $t3, $19 # ctc2 -> GTE.LB1LB2
    ctc2    $t4, $20 # ctc2 -> GTE.LB3
  }
}

