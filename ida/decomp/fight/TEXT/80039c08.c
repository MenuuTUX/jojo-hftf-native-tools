// sub_80039C08
int sub_80039C08()
{
  int (*v0)(void); // $ra
  unsigned __int32 v1; // $v0

  dword_8005CAF0 = v0;
  ExitCard();
  v1 = _mfc0(0xCu, 0);
  _mtc0(0xCu, 0, v1 | 0x40000000);
  _$T0 = 341;
  __asm { ctc2    $t0, $29 # ctc2 -> GTE.ZSF3 }
  _$T0 = 256;
  __asm { ctc2    $t0, $30 # ctc2 -> GTE.ZSF4 }
  _$T0 = 1000;
  __asm { ctc2    $t0, $26 # ctc2 -> GTE.H }
  _$T0 = -4194;
  __asm { ctc2    $t0, $27 # ctc2 -> GTE.DQA }
  _$T0 = 20971520;
  __asm { ctc2    $t0, $28 # ctc2 -> GTE.DQB }
  __asm
  {
    ctc2    $zero, $24 # ctc2 -> GTE.OFX
    ctc2    $zero, $25 # ctc2 -> GTE.OFY
  }
  return dword_8005CAF0();
}

