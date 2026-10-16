// sub_800E3AE4
int __fastcall sub_800E3AE4(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v0

  v2 = sub_800B9BEC(a1, (__int16 *)dword_800E9D00, (_WORD *)(a1 + 772)) == 0;
  result = 0;
  if ( !v2 )
  {
    v4 = *(unsigned __int8 *)(a1 + 514);
    *(_WORD *)(a1 + 616) = 0;
    if ( v4 != 0 )
    {
      return 0;
    }
    else
    {
      *(_BYTE *)(a1 + 518) = 12;
      sub_800E3B4C(a1, 12);
      return 1;
    }
  }
  return result;
}

