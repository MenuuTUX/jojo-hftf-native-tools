// sub_800F5BCC
int __fastcall sub_800F5BCC(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800BA430(a1, (__int16 *)dword_800FDF24, (_WORD *)(a1 + 758)) == 0;
  result = 0;
  if ( !v2 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 34) != 0 )
    {
      sub_800F5D3C(a1, 6);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

