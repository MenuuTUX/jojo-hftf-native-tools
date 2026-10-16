// sub_800F5E1C
int __fastcall sub_800F5E1C(int a1)
{
  char v2; // $a1
  int v3; // $v1
  int v4; // $v0
  int v5; // $s0
  int v6; // $v0
  int result; // $v0
  int v8; // $v0
  int v9; // $v0
  int v10; // $v1

  v2 = *(_BYTE *)(a1 + 7);
  if ( v2 == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 12) = 30;
    *(_WORD *)(a1 + 14) = 0;
    *(_BYTE *)(a1 + 398) = 8;
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 264) = 0;
    *(_DWORD *)(a1 + 112) = -131072;
    *(_DWORD *)(a1 + 120) = 0;
    if ( v3 != 0 )
      *(_DWORD *)(a1 + 112) = 0x20000;
    sub_800BB2A4(a1, 21);
    sub_800268BC(a1, (int)off_800F9880);
    v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 13);
    v5 = 0;
    if ( v4 != 0 )
      *(_DWORD *)(v4 + 128) = a1;
    do
    {
      v6 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 8);
      if ( v6 != 0 )
      {
        *(_DWORD *)(v6 + 128) = a1;
        *(_BYTE *)(v6 + 4) = v5;
      }
      result = ++v5 < 3;
    }
    while ( v5 < 3 );
    return result;
  }
  if ( v2 == 1 )
  {
    if ( *(_DWORD *)(a1 + 264) != 0 )
    {
      v8 = *(unsigned __int8 *)(a1 + 398) - 1;
      *(_BYTE *)(a1 + 398) = v8;
      if ( v8 << 24 == 0 )
      {
        *(_DWORD *)(a1 + 264) = 0;
        *(_BYTE *)(a1 + 398) = 8;
        sub_800BB2A4(a1, 21);
      }
    }
    v9 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v9;
    if ( v9 << 16 == 0 )
    {
      if ( (*(_WORD *)(a1 + 460) & 0x40) != 0 && *(_WORD *)(a1 + 14) != 2 )
      {
        ++*(_WORD *)(a1 + 14);
        *(_WORD *)(a1 + 12) = 30;
      }
      else
      {
        ++*(_BYTE *)(a1 + 7);
      }
    }
    sub_800B42D0((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  if ( v2 != 2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    return sub_80026A04(a1);
  }
  v10 = *(__int16 *)(a1 + 14);
  *(_BYTE *)(a1 + 7) = v2 + 1;
  if ( v10 == 2 )
    sub_80024104(a1, 263);
  return sub_800268BC(a1, (int)off_800F9824[*(__int16 *)(a1 + 14) + 24]);
}

