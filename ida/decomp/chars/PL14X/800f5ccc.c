// sub_800F5CCC
int __fastcall sub_800F5CCC(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = sub_800BBA88(a1);
  if ( result != 0 )
  {
    result = sub_800B9BEC(a1, (__int16 *)dword_800FDF58, (_WORD *)(a1 + 660));
    if ( result != 0 )
    {
      sub_800F5D3C(a1, 9);
      sub_800BBAE0(a1);
      *(_BYTE *)(v2 + 603) = 4;
      return 4;
    }
  }
  return result;
}

