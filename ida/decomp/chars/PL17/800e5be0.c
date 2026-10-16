// sub_800E5BE0
int __fastcall sub_800E5BE0(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int v4; // $v0
  __int16 v5; // $v0
  int v6; // $a0
  int v7; // $v1
  int result; // $v0
  int v9; // $v0
  char v10; // $v1
  int v11; // $v0
  int v12; // $v1
  int v13; // $a0
  int v14; // $a1
  int v15; // $v0
  int v16; // $a1
  int v17; // $v1
  int v18; // $v0
  int v19; // $a0

  v2 = *(unsigned __int8 *)(a1 + 6);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        v9 = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 4);
        if ( v9 != 0 )
          *(_DWORD *)(v9 + 128) = a1;
      }
      if ( *(__int16 *)(a1 + 110) < 35 )
      {
        v10 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 110) = 35;
        *(_WORD *)(a1 + 12) = 40;
        v11 = -*(_DWORD *)(a1 + 116);
        *(_BYTE *)(a1 + 6) = v10 + 1;
        v12 = *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 116) = v11 / 2;
        *(_DWORD *)(a1 + 112) = v12 / 2;
      }
      v13 = *(_DWORD *)(a1 + 116);
      v14 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      v15 = *(_DWORD *)(a1 + 108);
      *(_DWORD *)(a1 + 116) = v13 + v14;
      *(_DWORD *)(a1 + 108) = v15 + v13;
    }
    else
    {
      if ( *(_WORD *)(a1 + 12) == 0 )
      {
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
        return result;
      }
      --*(_WORD *)(a1 + 12);
      v16 = *(_DWORD *)(a1 + 124);
      v17 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      *(_BYTE *)(a1 + 1) = byte_80066C61 & 1;
      v18 = *(_DWORD *)(a1 + 108);
      v19 = *(_DWORD *)(a1 + 116);
      *(_DWORD *)(a1 + 104) = v17;
      *(_DWORD *)(a1 + 108) = v18 + v19;
      *(_DWORD *)(a1 + 116) = v19 + v16;
    }
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(v3 + 77) != 1 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
    return sub_80026A04(a1);
  }
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 6) = 1;
  if ( v4 != 0 )
    v5 = *(_WORD *)(a1 + 106) - 21;
  else
    v5 = *(_WORD *)(a1 + 106) + 21;
  *(_WORD *)(a1 + 106) = v5;
  v6 = -131072;
  v7 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) += 12;
  if ( v7 != 0 )
    v6 = 0x20000;
  *(_DWORD *)(a1 + 116) = 0x10000;
  *(_DWORD *)(a1 + 124) = -4096;
  *(_DWORD *)(a1 + 112) = v6;
  return sub_800268BC(a1, (int)off_800E7B18);
}

