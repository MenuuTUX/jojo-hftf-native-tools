// sub_80045020
void __fastcall sub_80045020(int a1)
{
  int v1; // $v0
  int v2; // $s1

  ChangeClearPAD();
  VSync(0);
  EnterCriticalSection();
  v2 = v1;
  ReadInitPadFlag();
  InitCARD2();
  copy_memcard_patch();
  patch_card();
  patch_card2();
  sub_800455C0();
  if ( v2 == 1 )
    ExitCriticalSection();
}

