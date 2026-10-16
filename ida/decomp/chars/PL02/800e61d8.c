// sub_800E61D8
int __fastcall sub_800E61D8(int a1)
{
  int v2; // $v0
  int v3; // $s2
  __int16 v4; // $v0
  char v5; // $a2
  __int16 v6; // $v0
  __int16 v7; // $v0
  int v8; // $v1
  int v10; // $a1
  int v11; // $a0
  __int16 v12; // $v1
  unsigned __int16 v13; // $a0
  __int16 v14; // $v0

  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 508) = 0;
  if ( v2 == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 12) = 1;
    *(_WORD *)(a1 + 14) = 1;
    sub_800B4AD0(a1, 0x16u);
    *(_BYTE *)(a1 + 11) = 0;
    if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v3 + 106) )
      *(_BYTE *)(a1 + 11) = 1;
  }
  v4 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v4;
  if ( v4 == -1 )
  {
    v5 = *(_BYTE *)(a1 + 50);
    *(_WORD *)(a1 + 12) = 3;
    sub_800C9680(a1, 6, v5 + 1);
  }
  v6 = *(_WORD *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v6;
  if ( v6 != -1
    || (v7 = *(_WORD *)(a1 + 238),
        *(_WORD *)(a1 + 14) = 2,
        *(_WORD *)(a1 + 238) = v7 - 1,
        v8 = *(unsigned __int16 *)(a1 + 238),
        --*(_WORD *)(a1 + 240),
        v8 != 0) )
  {
    v10 = (*(unsigned __int16 *)(v3 + 106) - *(unsigned __int16 *)(a1 + 106)) << 16 >> 19;
    v11 = (*(unsigned __int16 *)(v3 + 110) + 16 - *(unsigned __int16 *)(a1 + 110)) << 16 >> 19;
    if ( v11 < 13 )
    {
      if ( v11 < -12 )
        LOWORD(v11) = -12;
    }
    else
    {
      LOWORD(v11) = 12;
    }
    v12 = *(_WORD *)(a1 + 110) + v11;
    *(_WORD *)(a1 + 110) = v12;
    v13 = *(_WORD *)(v3 + 110) + 32 - v12;
    if ( (__int16)v10 < 13 )
    {
      if ( (__int16)v10 < -12 )
        LOWORD(v10) = -12;
    }
    else
    {
      LOWORD(v10) = 12;
    }
    v14 = *(_WORD *)(a1 + 106) + v10;
    *(_WORD *)(a1 + 106) = v14;
    if ( (unsigned __int16)(*(_WORD *)(v3 + 106) + 8 - v14) < 0x11u && v13 < 0x21u )
    {
      *(_BYTE *)(a1 + 176) = 0;
      sub_800E5F5C(a1);
    }
    return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 176) = 0;
    return sub_800E5F5C(a1);
  }
}

