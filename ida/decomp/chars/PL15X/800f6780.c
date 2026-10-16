// sub_800F6780
int __fastcall sub_800F6780(int a1)
{
  int v2; // $v1
  int v3; // $v1
  __int16 v4; // $a1
  __int16 v5; // $v0
  int v6; // $v1
  __int16 v7; // $a0
  int *v8; // $a1
  __int16 v9; // $a1
  __int16 v10; // $v1
  __int16 v11; // $v1
  int v12; // $v0
  int v13; // $a1
  int v14; // $v1
  int v15; // $a0
  int v16; // $v0
  int v17; // $a0
  __int16 v18; // $v0
  __int16 v19; // $a0
  char v20; // $v0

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
    v5 = *(unsigned __int8 *)(a1 + 519);
    v6 = *(unsigned __int8 *)(a1 + 11);
    v7 = 8;
    *(_WORD *)(a1 + 122) = 0;
    *(_WORD *)(a1 + 12) = v5 + 2;
    if ( v6 != 0 )
      v7 = -8;
    *(_BYTE *)(a1 + 8) = 0x80;
    *(_WORD *)(a1 + 126) = v7;
    v8 = (int *)off_800F7424[0];
LABEL_15:
    sub_800268BC(a1, (int)v8);
    return sub_80026A04(a1);
  }
  if ( v2 == 1 )
  {
    v9 = *(_WORD *)(a1 + 122);
    v10 = *((_WORD *)&loc_800F4800 + 2 * v9);
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 112) = 0;
    *(_WORD *)(a1 + 114) = v10;
    v11 = *(_WORD *)((char *)&loc_800F4800 + ((4 * v9) | 2));
    v12 = *(_DWORD *)(a1 + 112);
    v13 = (unsigned __int8)(v9 + *(_WORD *)(a1 + 126));
    *(_WORD *)(a1 + 122) = v13;
    *(_WORD *)(a1 + 118) = v11;
    *(_DWORD *)(a1 + 112) = v12 >> 5;
    v14 = *(_DWORD *)(a1 + 104);
    v15 = *(_DWORD *)(a1 + 112);
    *(int *)(a1 + 116) >>= 5;
    v16 = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(a1 + 104) = v14 + v15;
    v17 = *(unsigned __int8 *)(a1 + 8);
    *(_DWORD *)(a1 + 108) = v16 + *(_DWORD *)(a1 + 116);
    if ( v17 == v13 )
    {
      v18 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v18;
      if ( v18 != -1 )
      {
        v19 = 8;
        if ( *(_WORD *)(a1 + 126) == 8 )
          v19 = -8;
        *(_WORD *)(a1 + 126) = v19;
        return sub_80026A04(a1);
      }
      v20 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = v20 + 1;
      v8 = (int *)off_800F752C;
      goto LABEL_15;
    }
  }
  else if ( v2 == 2 && *(char *)(a1 + 77) == -1 )
  {
    return sub_800AF7EC(a1);
  }
  return sub_80026A04(a1);
}

