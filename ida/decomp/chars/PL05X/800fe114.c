// sub_800FE114
int __fastcall sub_800FE114(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int v4; // $v1
  int v5; // $a0
  int v6; // $a1
  int v7; // $v0
  bool v8; // dc
  char v9; // $v0
  int *v10; // $a1
  int v11; // $v0
  int v12; // $v1
  int v13; // $v1
  int v14; // $a0
  int v15; // $a1
  int v16; // $v0
  char v17; // $v0

  v2 = *(unsigned __int8 *)(a1 + 6);
  v3 = *(_DWORD *)(a1 + 128);
  if ( v2 == 1 )
  {
    if ( *(char *)(a1 + 77) != -1 )
      return sub_80026A04(a1);
    v11 = *(_DWORD *)(a1 + 116);
    *(_BYTE *)(a1 + 6) = 2;
    v12 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 116) = -v11 / 2;
    *(_DWORD *)(a1 + 112) = v12 / 2;
    v10 = (int *)off_800FF844;
    goto LABEL_14;
  }
  if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
  {
    if ( v2 != 2 )
    {
      if ( v2 == 3 && *(_BYTE *)(v3 + 543) != 0 )
      {
        *(_BYTE *)(a1 + 6) = 4;
        sub_800268BC(a1, off_800FF84C);
      }
      goto LABEL_17;
    }
    v13 = *(_DWORD *)(a1 + 112);
    v14 = *(_DWORD *)(a1 + 116);
    v15 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) += v13;
    v16 = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(a1 + 112) = v13 + v15;
    *(_DWORD *)(a1 + 108) = v16 + v14;
    v8 = *(__int16 *)(a1 + 110) >= 35;
    *(_DWORD *)(a1 + 116) = v14 + *(_DWORD *)(a1 + 124);
    if ( v8 )
      return sub_80026A04(a1);
    v17 = *(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 6) = v17 + 1;
    v10 = off_800FF840;
LABEL_14:
    sub_800268BC(a1, (int)v10);
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 112);
    v5 = *(_DWORD *)(a1 + 116);
    v6 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) += v4;
    v7 = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(a1 + 112) = v4 + v6;
    *(_DWORD *)(a1 + 108) = v7 + v5;
    v8 = *(__int16 *)(a1 + 110) >= 35;
    *(_DWORD *)(a1 + 116) = v5 + *(_DWORD *)(a1 + 124);
    if ( v8 )
      return sub_80026A04(a1);
    v9 = *(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 6) = v9 + 1;
    v10 = (int *)off_800FF848;
    goto LABEL_14;
  }
LABEL_17:
  if ( *(_BYTE *)(v3 + 506) != 19 )
    ++*(_BYTE *)(a1 + 5);
  return sub_80026A04(a1);
}

