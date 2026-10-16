// sub_800E320C
int __fastcall sub_800E320C(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800BA2C4(a1, (__int16 *)dword_800E82B0, (_WORD *)(a1 + 800), 1u) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E2CCC(a1, 7);
      sub_800E2E74(a1);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

