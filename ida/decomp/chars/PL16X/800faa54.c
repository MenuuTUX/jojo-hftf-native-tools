// sub_800FAA54
int __fastcall sub_800FAA54(int a1)
{
  int v2; // $s2
  int v3; // $v0
  _BYTE *v4; // $s0
  int v5; // $v1
  int v6; // $a0
  int result; // $v0
  char v8; // $a0
  int v9; // $v0
  char v10; // $v0
  char v11; // $v1
  int v12; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_BYTE **)(a1 + 348);
  v5 = *(unsigned __int8 *)(v3 + 5);
  v6 = *(_DWORD *)(v3 + 372);
  if ( v5 == 1 && *(_BYTE *)(v3 + 6) != 0 || v5 == 2 || *(_BYTE *)(v6 + 5) == 2 )
  {
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 5) = 2;
    result = sub_80025A50(a1, 2u);
    *(_BYTE *)(v2 + 404) = 0;
    *(_BYTE *)(a1 + 354) = 0;
    v4[355] = 0;
    return result;
  }
  if ( *(_BYTE *)(a1 + 8) != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u || *(_BYTE *)(a1 + 8) != 0 )
    {
      if ( *(__int16 *)(a1 + 110) < 35 )
      {
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 5) = 2;
        sub_80025A50(a1, 2u);
        *(_BYTE *)(v2 + 404) = 0;
      }
      v12 = a1;
      *(_DWORD *)(a1 + 108) -= 0x40000;
      return sub_80026A04(v12);
    }
    *(_BYTE *)(a1 + 8) = 1;
    sub_80024104(v6, 62);
    sub_80024104(v2, 260);
    v8 = *(_BYTE *)(a1 + 310);
    *(_WORD *)(a1 + 12) = 90;
    *(_WORD *)(a1 + 256) = 0;
    *(_BYTE *)(a1 + 50) = v4[50] + 1;
    v9 = sub_80025548(v8 + 4, 2, 2);
    if ( v9 != 0 )
      *(_DWORD *)(v9 + 128) = a1;
    sub_800268BC(a1, (int)off_800FC484);
  }
  if ( *(_WORD *)(a1 + 12) != 0 && *(_BYTE *)(a1 + 354) != 0 && v4[355] != 0 && v4[6] != 4 )
  {
    --*(_WORD *)(a1 + 12);
    v12 = a1;
  }
  else
  {
    ++*(_BYTE *)(a1 + 8);
    if ( v4[355] != 0 )
    {
      if ( *(_BYTE *)(v2 + 506) == 8
        && *(_BYTE *)(v2 + 518) == 1
        && *(_BYTE *)(v2 + 313) != 0
        && *(_BYTE **)(v2 + 264) == v4 )
      {
        v10 = *(_BYTE *)(a1 + 11);
        v4[6] = 1;
        v4[7] = 22;
        v11 = 7;
        v4[8] = 0;
        v4[329] = 0;
      }
      else
      {
        v10 = *(_BYTE *)(a1 + 11);
        v4[6] = 1;
        v11 = 3;
        v4[7] = 0;
        v4[8] = 0;
        v4[329] = 3;
      }
      v4[330] = v11;
      v4[262] = v10;
      *(_BYTE *)(a1 + 354) = 0;
      v4[355] = 0;
    }
    *(_BYTE *)(a1 + 50) = v4[50] - 1;
    sub_800268BC(a1, off_800FC48C);
    v12 = a1;
  }
  return sub_80026A04(v12);
}

