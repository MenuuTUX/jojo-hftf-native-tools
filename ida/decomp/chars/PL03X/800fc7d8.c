// sub_800FC7D8
int __fastcall sub_800FC7D8(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  int v5; // $a1
  int v6; // $a0
  int v7; // $v0
  char v8; // $a2
  int v9; // $v0
  __int16 v10; // $v0
  bool v11; // dc
  int v12; // $a0
  int v13; // $a1
  int v14; // $v0
  int v15; // $v1
  int v16; // $v0
  int v17; // $a0
  int v18; // $v1
  int v19; // $a0
  int v20; // $a0
  int v21; // $v1
  unsigned int v22; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 508) = 0;
  if ( v2 != 0 )
  {
    result = 1;
    if ( v2 != 1 )
      return result;
  }
  else
  {
    v5 = 5;
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 176) = -125;
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 12) = 1;
    *(_WORD *)(a1 + 14) = 1;
    if ( v6 != 0 )
      v5 = 4;
    if ( *(__int16 *)(v3 + 106) < *(__int16 *)(a1 + 106) )
      v5 = 9 - v5;
    sub_800268BC(a1, (int)*(&off_80102D10 + v5));
  }
  sub_80026A04(a1);
  v7 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v7;
  if ( v7 << 16 == 0 )
  {
    v8 = *(_BYTE *)(a1 + 50);
    *(_WORD *)(a1 + 12) = 3;
    sub_800C9680(a1, 6, v8 + 1);
  }
  v9 = *(unsigned __int16 *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v9;
  if ( v9 << 16 == 0 )
  {
    v10 = *(_WORD *)(a1 + 238);
    *(_WORD *)(a1 + 14) = 2;
    *(_WORD *)(a1 + 238) = v10 - 1;
    result = *(unsigned __int16 *)(a1 + 240) - 1;
    v11 = *(unsigned __int16 *)(a1 + 238) < 5u;
    *(_WORD *)(a1 + 240) = result;
    if ( v11 )
      goto LABEL_21;
  }
  v12 = *(_DWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(v3 + 104);
  v13 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(v3 + 108) + 0x100000;
  v14 = *(_DWORD *)(a1 + 120) - v12;
  v15 = *(_DWORD *)(a1 + 124) - v13;
  *(_DWORD *)(a1 + 112) = v14;
  v16 = v14 >> 3;
  *(_DWORD *)(a1 + 116) = v15;
  *(_DWORD *)(a1 + 112) = v16;
  *(_DWORD *)(a1 + 116) = v15 >> 3;
  v17 = 786432;
  if ( v16 > 786432 || (v17 = -786432, v16 < -786432) )
    *(_DWORD *)(a1 + 112) = v17;
  v18 = *(_DWORD *)(a1 + 116);
  v19 = 786432;
  if ( v18 > 786432 || (v19 = -786432, v18 < -786432) )
    *(_DWORD *)(a1 + 116) = v19;
  v20 = *(_DWORD *)(a1 + 116);
  v21 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  v22 = (unsigned __int16)(*(_WORD *)(a1 + 122) - *(_WORD *)(a1 + 106) + 8);
  *(_DWORD *)(a1 + 108) = v21 + v20;
  result = v22 < 0x11;
  if ( result != 0 )
  {
    result = (unsigned __int16)(*(_WORD *)(a1 + 126) - *(_WORD *)(a1 + 110) + 8) < 0x11u;
    if ( (unsigned __int16)(*(_WORD *)(a1 + 126) - *(_WORD *)(a1 + 110) + 8) < 0x11u )
    {
LABEL_21:
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(v3 + 517) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(v3 + 507) = 0;
      *(_BYTE *)(a1 + 507) = 0;
    }
  }
  return result;
}

