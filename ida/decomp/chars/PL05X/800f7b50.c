// sub_800F7B50
int __fastcall sub_800F7B50(int a1)
{
  int v2; // $v1
  char v3; // $a0
  char v4; // $v0
  int result; // $v0
  __int16 *v6; // $a1
  int v7; // $a0
  int v8; // $a1
  int v9; // $v1
  int v10; // $v0
  int *v11; // $a1
  int v12; // $a0
  int v13; // $v1
  int v14; // $v0
  char v15; // $v1
  int v16; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    v7 = *(_DWORD *)(a1 + 128);
    if ( *(unsigned __int8 *)(v7 + 6) >= 3u )
    {
      *(_BYTE *)(a1 + 8) = 2;
      v8 = *(__int16 *)(v7 + 106);
      v9 = *(__int16 *)(a1 + 106);
      v10 = v8 - v9;
      if ( v8 - v9 < 0 )
        v10 = v9 - v8;
      if ( v10 >= 9 )
      {
        *(_BYTE *)(a1 + 11) = v9 < v8;
        v11 = (int *)off_800FF820;
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 3;
        *(_WORD *)(a1 + 106) = *(_WORD *)(v7 + 106);
        v11 = (int *)off_800FF824;
      }
      sub_800268BC(a1, (int)v11);
    }
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    if ( v2 == 2 )
    {
      v12 = *(_DWORD *)(a1 + 128);
      v13 = *(__int16 *)(a1 + 106);
      v14 = *(__int16 *)(v12 + 106) - v13;
      if ( v14 < 0 )
        v14 = v13 - *(__int16 *)(v12 + 106);
      if ( v14 < 9 )
      {
        v15 = *(_BYTE *)(a1 + 398);
        *(_BYTE *)(a1 + 8) = -1;
        *(_BYTE *)(a1 + 543) = 1;
        *(_BYTE *)(a1 + 11) = v15;
        *(_WORD *)(a1 + 106) = *(_WORD *)(v12 + 106);
        sub_800268BC(a1, off_800FF824);
      }
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v16 = *(_DWORD *)(a1 + 104) + 0x40000;
      else
        v16 = *(_DWORD *)(a1 + 104) - 0x40000;
      *(_DWORD *)(a1 + 104) = v16;
      return sub_80026A04(a1);
    }
LABEL_34:
    sub_800B28AC(a1);
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 8) != 0 )
    goto LABEL_34;
  if ( *(_BYTE *)(a1 + 529) == 0 )
  {
    *(_BYTE *)(a1 + 8) = -1;
    v6 = off_800FF6EC;
    return sub_800268BC(a1, (int)v6);
  }
  if ( byte_80066CAC == 0 )
  {
    *(_BYTE *)(a1 + 8) = -1;
    if ( (sub_80025BF8() & 1) != 0 )
      v6 = (__int16 *)off_800FF830;
    else
      v6 = (__int16 *)off_800FF824;
    return sub_800268BC(a1, (int)v6);
  }
  v3 = *(_BYTE *)(a1 + 310);
  v4 = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(a1 + 8) = 1;
  *(_WORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 398) = v4;
  result = sub_80025548(v3 + 4, 1, 13);
  *(_DWORD *)(a1 + 128) = result;
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

