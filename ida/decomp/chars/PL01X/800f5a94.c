// sub_800F5A94
int __fastcall sub_800F5A94(int a1)
{
  int v2; // $a0
  int v3; // $s1
  int result; // $v0
  int v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( (_BYTE)v2 == 0 )
  {
    result = v2 + 1;
    if ( *(_BYTE *)(a1 + 507) == 2 )
    {
      *(_BYTE *)(a1 + 8) = result;
      return result;
    }
    if ( *(__int16 *)(a1 + 110) < 36 )
    {
      v5 = *(unsigned __int8 *)(a1 + 598) - 1;
      *(_BYTE *)(a1 + 598) = v5;
      if ( v5 << 24 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800B4AD0(a1, 0x17u);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 2;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = -16384;
    }
    sub_800BB648((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  if ( (unsigned __int8)v2 == 1 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    return sub_80026A04(a1);
  }
  sub_80026A04(a1);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v3 + 104);
  result = *(_DWORD *)(v3 + 108);
  *(_DWORD *)(a1 + 108) = result;
  return result;
}

