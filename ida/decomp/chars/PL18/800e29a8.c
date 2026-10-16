// sub_800E29A8
int __fastcall sub_800E29A8(int a1)
{
  int v2; // $v0
  int v3; // $s2
  __int16 v4; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v0
  int v7; // $v1
  int result; // $v0
  int v9; // $a1
  int v10; // $a0
  __int16 v11; // $v1
  unsigned __int16 v12; // $a0
  __int16 v13; // $v0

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
    sub_800B4AD0(a1, 0);
    *(_BYTE *)(a1 + 11) = 0;
    if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v3 + 106) )
      *(_BYTE *)(a1 + 11) = 1;
  }
  v4 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v4;
  if ( v4 == -1 )
    *(_WORD *)(a1 + 12) = 3;
  v5 = *(_WORD *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v5;
  if ( v5 != -1
    || (v6 = *(_WORD *)(a1 + 238),
        *(_WORD *)(a1 + 14) = 2,
        *(_WORD *)(a1 + 238) = v6 - 1,
        v7 = *(unsigned __int16 *)(a1 + 238),
        result = *(unsigned __int16 *)(a1 + 240) - 1,
        *(_WORD *)(a1 + 240) = result,
        v7 != 0) )
  {
    v9 = (*(unsigned __int16 *)(v3 + 106) - *(unsigned __int16 *)(a1 + 106)) << 16 >> 19;
    v10 = (*(unsigned __int16 *)(v3 + 110) + 16 - *(unsigned __int16 *)(a1 + 110)) << 16 >> 19;
    if ( v10 < 13 )
    {
      if ( v10 < -12 )
        LOWORD(v10) = -12;
    }
    else
    {
      LOWORD(v10) = 12;
    }
    v11 = *(_WORD *)(a1 + 110) + v10;
    *(_WORD *)(a1 + 110) = v11;
    v12 = *(_WORD *)(v3 + 110) + 32 - v11;
    if ( (__int16)v9 < 13 )
    {
      if ( (__int16)v9 < -12 )
        LOWORD(v9) = -12;
    }
    else
    {
      LOWORD(v9) = 12;
    }
    v13 = *(_WORD *)(a1 + 106) + v9;
    *(_WORD *)(a1 + 106) = v13;
    if ( (unsigned __int16)(*(_WORD *)(v3 + 106) + 8 - v13) < 0x11u && v12 < 0x21u )
    {
      *(_BYTE *)(a1 + 176) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(v3 + 517) = 0;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(v3 + 507) = 0;
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
    }
    return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 176) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v3 + 517) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(v3 + 507) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)a1 = 0;
  }
  return result;
}

