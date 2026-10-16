// sub_800F82D4
int __fastcall sub_800F82D4(int a1)
{
  int v2; // $v1
  int v3; // $v0
  int v4; // $v1
  int v5; // $a0
  int result; // $v0
  unsigned __int8 v7; // $v0

  v2 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) += v2;
  v3 = v2;
  v4 = *(_DWORD *)(a1 + 120);
  v5 = *(unsigned __int8 *)(a1 + 397);
  *(_DWORD *)(a1 + 112) = v3 + v4;
  if ( v5 != 0 )
  {
    *(_BYTE *)(a1 + 397) = v5 - 1;
    result = (unsigned __int8)(v5 - 1);
    if ( (_BYTE)v5 == 1 )
    {
      v7 = *(_BYTE *)(a1 + 403) + 1;
      *(_BYTE *)(a1 + 403) = v7;
      result = v7 < 6u;
      if ( result != 0 )
      {
        sub_800BB2A4(a1, 53);
        *(_BYTE *)(a1 + 397) = 2;
        return 2;
      }
    }
  }
  else
  {
    sub_80026A04(a1);
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    result = *(__int16 *)(a1 + 114);
    if ( *(_WORD *)(a1 + 114) == 0 )
      return sub_800AF7EC(a1);
  }
  return result;
}

