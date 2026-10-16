// sub_800F60E4
int __fastcall sub_800F60E4(int a1)
{
  int v2; // $v1
  int v3; // $v1
  __int16 v4; // $a1
  __int16 v5; // $a1
  int v6; // $v1
  int v7; // $v0
  __int16 v8; // $a0
  int v9; // $v0
  char v10; // $v1
  int *v11; // $a1
  __int16 v12; // $a1
  __int16 v13; // $v1
  __int16 v14; // $v1
  int v15; // $v0
  int v16; // $a1
  int v17; // $v1
  int v18; // $a0
  int v19; // $v0
  int v20; // $a0
  __int16 v21; // $v0
  __int16 v22; // $a0
  char v23; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 519);
    ++*(_BYTE *)(a1 + 7);
    if ( v3 != 0 )
      v4 = 267;
    else
      v4 = 266;
    sub_80024104(a1, v4);
    v5 = 192;
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_WORD *)(a1 + 12) = *(unsigned __int8 *)(a1 + 519) + 2;
    if ( v6 != 0 )
      v5 = 64;
    v7 = *(unsigned __int8 *)(a1 + 11);
    v8 = 8;
    *(_WORD *)(a1 + 122) = v5;
    if ( v7 != 0 )
      v8 = -8;
    v9 = *(unsigned __int8 *)(a1 + 11);
    v10 = -64;
    *(_WORD *)(a1 + 126) = v8;
    if ( v9 != 0 )
      v10 = 64;
    *(_BYTE *)(a1 + 8) = v10;
    v11 = (int *)off_800F7424[0];
LABEL_19:
    sub_800268BC(a1, (int)v11);
    return sub_80026A04(a1);
  }
  if ( v2 == 1 )
  {
    v12 = *(_WORD *)(a1 + 122);
    v13 = *((_WORD *)&loc_800F4800 + 2 * v12);
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 112) = 0;
    *(_WORD *)(a1 + 114) = v13;
    v14 = *(_WORD *)((char *)&loc_800F4800 + ((4 * v12) | 2));
    v15 = *(_DWORD *)(a1 + 112);
    v16 = (unsigned __int8)(v12 + *(_WORD *)(a1 + 126));
    *(_WORD *)(a1 + 122) = v16;
    *(_WORD *)(a1 + 118) = v14;
    *(_DWORD *)(a1 + 112) = v15 >> 5;
    v17 = *(_DWORD *)(a1 + 104);
    v18 = *(_DWORD *)(a1 + 112);
    *(int *)(a1 + 116) >>= 5;
    v19 = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(a1 + 104) = v17 + v18;
    v20 = *(unsigned __int8 *)(a1 + 8);
    *(_DWORD *)(a1 + 108) = v19 + *(_DWORD *)(a1 + 116);
    if ( v20 == v16 )
    {
      v21 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v21;
      if ( v21 != -1 )
      {
        v22 = 8;
        if ( *(_WORD *)(a1 + 126) == 8 )
          v22 = -8;
        *(_WORD *)(a1 + 126) = v22;
        return sub_80026A04(a1);
      }
      v23 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v23 + 1;
      v11 = (int *)off_800F752C;
      goto LABEL_19;
    }
  }
  else if ( v2 == 2 && *(char *)(a1 + 77) == -1 )
  {
    return sub_800AF7EC(a1);
  }
  return sub_80026A04(a1);
}

