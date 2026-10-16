// MatrixNormal
int __fastcall MatrixNormal(__int16 *a1)
{
  _WORD *v16; // $a1
  __int16 v17; // $t0
  __int16 v18; // $t1
  __int16 v19; // $t2
  _WORD *v23; // $a1
  __int16 v24; // $t0
  __int16 v25; // $t1
  __int16 v26; // $t2
  _WORD *v27; // $a1
  __int16 v28; // $t0
  __int16 v29; // $t1
  __int16 v30; // $t2
  int (*v31)(void); // $a3

  _$T0 = *a1;
  _$T1 = a1[1];
  _$T2 = a1[2];
  _$T3 = a1[3];
  _$T4 = a1[4];
  _$T5 = a1[5];
  __asm
  {
    cfc2    $v0, $0 # cfc2 <- GTE.RT11RT12
    cfc2    $v1, $2 # cfc2 <- GTE.RT22RT23
    cfc2    $a2, $4 # cfc2 <- GTE.RT33
    ctc2    $t0, $0 # ctc2 -> GTE.RT11RT12
    ctc2    $t1, $2 # ctc2 -> GTE.RT22RT23
    ctc2    $t2, $4 # ctc2 -> GTE.RT33
    mtc2    $t5, $11 # mtc2 -> GTE.IR3
    mtc2    $t3, $9 # mtc2 -> GTE.IR1
    mtc2    $t4, $10 # mtc2 -> GTE.IR2
  }
  __asm
  {
    cop2    0x178000C # OP sf=1 lm=0
    mfc2    $t7, $25 # mfc2 <- GTE.MAC1
    mfc2    $t8, $26 # mfc2 <- GTE.MAC2
    mfc2    $t9, $27 # mfc2 <- GTE.MAC3
    ctc2    $t3, $0 # ctc2 -> GTE.RT11RT12
    ctc2    $t4, $2 # ctc2 -> GTE.RT22RT23
    ctc2    $t5, $4 # ctc2 -> GTE.RT33
  }
  __asm
  {
    cop2    0x178000C # OP sf=1 lm=0
    mtc2    $t3, $0 # mtc2 -> GTE.VXY0
    mtc2    $t4, $1 # mtc2 -> GTE.VZ0
    mtc2    $t5, $2 # mtc2 -> GTE.VXY1
    mfc2    $t0, $25 # mfc2 <- GTE.MAC1
    mfc2    $t1, $26 # mfc2 <- GTE.MAC2
    mfc2    $t2, $27 # mfc2 <- GTE.MAC3
    ctc2    $v0, $0 # ctc2 -> GTE.RT11RT12
    ctc2    $v1, $2 # ctc2 -> GTE.RT22RT23
    ctc2    $a2, $4 # ctc2 -> GTE.RT33
  }
  sub_80039E20();
  *v16 = v17;
  v16[1] = v18;
  v16[2] = v19;
  __asm
  {
    mfc2    $t0, $0 # mfc2 <- GTE.VXY0
    mfc2    $t1, $1 # mfc2 <- GTE.VZ0
    mfc2    $t2, $2 # mfc2 <- GTE.VXY1
  }
  sub_80039E20();
  v23[3] = v24;
  v23[4] = v25;
  v23[5] = v26;
  sub_80039E20();
  v27[6] = v28;
  v27[7] = v29;
  v27[8] = v30;
  return v31();
}

