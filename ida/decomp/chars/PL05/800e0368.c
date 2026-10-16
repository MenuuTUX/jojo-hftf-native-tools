// sub_800E0368
int __fastcall sub_800E0368(int a1)
{
  unsigned int v2; // $v1
  int v3; // $a2
  int result; // $v0
  unsigned __int16 v5; // $a1
  int v6; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    if ( *(__int16 *)(a1 + 110) < 36 )
    {
      v6 = *(unsigned __int8 *)(a1 + 598) - 1;
      *(_BYTE *)(a1 + 598) = v6;
      if ( v6 << 24 == 0 )
      {
        v5 = 23;
        ++*(_BYTE *)(a1 + 8);
        goto LABEL_12;
      }
    }
    else if ( *(_BYTE *)(v3 + 543) != 0 )
    {
      v5 = 11;
      *(_BYTE *)(v3 + 543) = 0;
      *(_BYTE *)(a1 + 8) = 2;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = -16384;
LABEL_12:
      sub_800B4AD0(a1, v5);
    }
    sub_800BB648((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  result = 2;
  if ( v2 == 2 )
  {
    sub_800BB648((_DWORD *)a1);
    sub_800B42F4((_DWORD *)a1);
    sub_80026A04(a1);
    result = sub_800B2738(a1);
    if ( result != 0 )
      return sub_800B2744(a1);
  }
  return result;
}

