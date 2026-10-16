// sub_800E26AC
int __fastcall sub_800E26AC(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0
  int v5; // $a0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v1
  __int16 v10; // $v0
  bool v11; // dc
  int v12; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800E78D0(a1, 0, 21);
    }
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 27;
    if ( *(_BYTE *)(v2 + 6) == 0 )
    {
      result = *(unsigned __int8 *)(v2 + 543);
      if ( *(_BYTE *)(v2 + 543) != 0 )
      {
        v4 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 7) = v4 + 1;
        sub_800268BC(a1, (int)off_800ECFF8);
        sub_800E78D0(a1, 4, 22);
        sub_800C7194(v2, 0x80u, 24);
        sub_80024104(a1, 105);
        v5 = -196608;
        v6 = *(unsigned __int8 *)(a1 + 11);
        *(_WORD *)(a1 + 110) = 35;
        if ( v6 != 0 )
          v5 = 196608;
        v7 = *(unsigned __int8 *)(a1 + 11);
        v8 = 0x4000;
        *(_DWORD *)(a1 + 112) = v5;
        if ( v7 != 0 )
          v8 = -16384;
        *(_WORD *)(a1 + 118) = 4;
        *(_DWORD *)(a1 + 120) = v8;
        *(_WORD *)(a1 + 12) = 8;
        return 8;
      }
      return result;
    }
    return sub_800E76F4(a1);
  }
  if ( *(_DWORD *)(a1 + 112) != 0 )
    sub_800B42D0((_DWORD *)a1);
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    result = *(unsigned __int16 *)(a1 + 238) + 4;
    v9 = *(unsigned __int16 *)(a1 + 240) - 8;
    *(_WORD *)(a1 + 240) = v9;
    *(_WORD *)(a1 + 238) = result;
    if ( v9 << 16 > 0 )
      return result;
    *(_WORD *)(a1 + 240) = 0;
    return sub_800E76F4(a1);
  }
  v10 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v10;
  v11 = v10 == -1;
  result = 8;
  if ( !v11 )
  {
    *(_WORD *)(a1 + 12) = 8;
    v12 = *(unsigned __int16 *)(a1 + 118);
    *(_WORD *)(a1 + 238) = v12 + 63;
    *(_WORD *)(a1 + 118) = -(__int16)v12;
    return v12 + 63;
  }
  return result;
}

