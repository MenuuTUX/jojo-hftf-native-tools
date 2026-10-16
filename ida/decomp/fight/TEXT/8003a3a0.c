// SetBackColor
void __fastcall SetBackColor(int a1, int a2, int a3)
{
  _$A0 = 16 * a1;
  _$A1 = 16 * a2;
  _$A2 = 16 * a3;
  __asm
  {
    ctc2    $a0, $13 # ctc2 -> GTE.RBK
    ctc2    $a1, $14 # ctc2 -> GTE.GBK
    ctc2    $a2, $15 # ctc2 -> GTE.BBK
  }
}

