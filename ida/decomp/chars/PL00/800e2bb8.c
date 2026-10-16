// sub_800E2BB8
int __fastcall sub_800E2BB8(int a1)
{
  int v2; // $s1
  int result; // $v0
  __int16 v4; // $v0
  int v5; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800E2B24((unsigned __int8 *)a1);
  result = -1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(v2 + 507) = 0;
      *(_BYTE *)(v2 + 517) = 0;
      return result;
    }
  }
  else
  {
    if ( *(_BYTE *)(v2 + 508) != 0 || *(_BYTE *)(a1 + 519) != 0 )
    {
      v4 = *(_WORD *)(v2 + 106);
    }
    else if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      v4 = *(_WORD *)(v2 + 106) + 32;
    }
    else
    {
      v4 = *(_WORD *)(v2 + 106) - 32;
    }
    *(_WORD *)(a1 + 106) = v4;
    v5 = *(unsigned __int8 *)(a1 + 598) - 1;
    *(_BYTE *)(a1 + 598) = v5;
    if ( v5 << 24 == 0 )
      ++*(_BYTE *)(a1 + 7);
    sub_800BB648((_DWORD *)a1);
  }
  return sub_80026A04(a1);
}

