// sub_800E303C
int __fastcall sub_800E303C(int a1)
{
  int result; // $v0

  result = 0;
  if ( (*(_DWORD *)(a1 + 512) & 0xFFFF0000) == 0 )
  {
    if ( sub_800B9BEC(a1, (__int16 *)dword_800E8260, (_WORD *)(a1 + 716)) != 0 )
    {
      *(_WORD *)(a1 + 616) = 0;
      sub_800E2CCC(a1, 5);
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

