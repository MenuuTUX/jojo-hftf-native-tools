// OuterProduct12
void OuterProduct12(VECTOR *v0, VECTOR *v1, VECTOR *v2)
{
  __asm
  {
    cfc2    $t5, $0 # cfc2 <- GTE.RT11RT12
    cfc2    $t6, $2 # cfc2 <- GTE.RT22RT23
    cfc2    $t7, $4 # cfc2 <- GTE.RT33
  }
  _$T0 = v0->vx;
  _$T1 = v0->vy;
  _$T2 = v0->vz;
  __asm
  {
    ctc2    $t0, $0 # ctc2 -> GTE.RT11RT12
    ctc2    $t1, $2 # ctc2 -> GTE.RT22RT23
    ctc2    $t2, $4 # ctc2 -> GTE.RT33
    lwc2    $11, 8($a1) # lwc2 -> GTE.IR3
    lwc2    $9, 0($a1) # lwc2 -> GTE.IR1
    lwc2    $10, 4($a1) # lwc2 -> GTE.IR2
  }
  __asm
  {
    cop2    0x178000C # OP sf=1 lm=0
    swc2    $25, 0($a2) # swc2 <- GTE.MAC1
    swc2    $26, 4($a2) # swc2 <- GTE.MAC2
    swc2    $27, 8($a2) # swc2 <- GTE.MAC3
    ctc2    $t5, $0 # ctc2 -> GTE.RT11RT12
    ctc2    $t6, $2 # ctc2 -> GTE.RT22RT23
    ctc2    $t7, $4 # ctc2 -> GTE.RT33
  }
}

