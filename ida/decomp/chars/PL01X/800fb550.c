// sub_800FB550
int __fastcall sub_800FB550(int a1)
{
  int v2; // $s2
  __int16 v3; // $v0
  __int16 v4; // $v0
  __int16 v5; // $v0
  int v6; // $v1
  int result; // $v0
  int v8; // $a1
  int v9; // $a0
  __int16 v10; // $v1
  unsigned __int16 v11; // $a0
  __int16 v12; // $v0

  *(_BYTE *)(a1 + 508) = 0;
  v2 = *(_DWORD *)(a1 + 368);
  if ( (byte_80066C61 & 7) == 0 )
    sub_800C9680(a1, 16, *(_BYTE *)(a1 + 50) + 1);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 184) = 0;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 12) = 1;
    *(_WORD *)(a1 + 14) = 1;
    sub_800B4AD0(a1, 0x16u);
    *(_BYTE *)(a1 + 11) = 0;
    if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v2 + 106) )
      *(_BYTE *)(a1 + 11) = 1;
  }
  v3 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 == -1 )
    *(_WORD *)(a1 + 12) = 3;
  v4 = *(_WORD *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v4;
  if ( v4 != -1
    || (v5 = *(_WORD *)(a1 + 238),
        *(_WORD *)(a1 + 14) = 2,
        *(_WORD *)(a1 + 238) = v5 - 1,
        v6 = *(unsigned __int16 *)(a1 + 238),
        result = *(unsigned __int16 *)(a1 + 240) - 1,
        *(_WORD *)(a1 + 240) = result,
        v6 != 0) )
  {
    v8 = (*(unsigned __int16 *)(v2 + 106) - *(unsigned __int16 *)(a1 + 106)) << 16 >> 19;
    v9 = (*(unsigned __int16 *)(v2 + 110) + 16 - *(unsigned __int16 *)(a1 + 110)) << 16 >> 19;
    if ( v9 < 13 )
    {
      if ( v9 < -12 )
        LOWORD(v9) = -12;
    }
    else
    {
      LOWORD(v9) = 12;
    }
    v10 = *(_WORD *)(a1 + 110) + v9;
    *(_WORD *)(a1 + 110) = v10;
    v11 = *(_WORD *)(v2 + 110) + 32 - v10;
    if ( (__int16)v8 < 13 )
    {
      if ( (__int16)v8 < -12 )
        LOWORD(v8) = -12;
    }
    else
    {
      LOWORD(v8) = 12;
    }
    v12 = *(_WORD *)(a1 + 106) + v8;
    *(_WORD *)(a1 + 106) = v12;
    if ( (unsigned __int16)(*(_WORD *)(v2 + 106) + 8 - v12) < 0x11u && v11 < 0x21u )
    {
      *(_BYTE *)(a1 + 176) = 0;
      *(_BYTE *)(a1 + 184) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(v2 + 517) = 0;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(v2 + 507) = 0;
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
    }
    return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 176) = 0;
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v2 + 517) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(v2 + 507) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)a1 = 0;
  }
  return result;
}

