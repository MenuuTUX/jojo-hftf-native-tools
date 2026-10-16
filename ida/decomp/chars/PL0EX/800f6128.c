// sub_800F6128
int __fastcall sub_800F6128(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FBED0, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F6198(a1, 13);
      sub_800BBAE0(a1);
      *(_BYTE *)(v2 + 603) = 4;
      return 4;
    }
  }
  return result;
}

