// sub_800F8AD0
int __fastcall sub_800F8AD0(int a1)
{
  bool v2; // dc
  int result; // $v0
  unsigned __int8 v4; // $v0

  result = *(unsigned __int8 *)(a1 + 397);
  v2 = result == 0;
  LOBYTE(result) = result - 1;
  if ( v2 )
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    result = sub_800B2738(a1);
    if ( result != 0 )
      return sub_800B2744(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 397) = result;
    result = (unsigned __int8)result;
    if ( (_BYTE)result == 0 )
    {
      v4 = *(_BYTE *)(a1 + 403) + 1;
      *(_BYTE *)(a1 + 403) = v4;
      result = v4 < 4u;
      if ( result != 0 )
      {
        sub_800BB2A4(a1, 60);
        *(_BYTE *)(a1 + 397) = 2;
        return 2;
      }
    }
  }
  return result;
}

