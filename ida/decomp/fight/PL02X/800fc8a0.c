// sub_800FC8A0
int __fastcall sub_800FC8A0(int a1)
{
  char v2; // $a2
  int *v3; // $a1
  char *v4; // $v0
  int v5; // $a0
  int v6; // $v1
  int v7; // $v0
  int v8; // $a1
  __int16 v9; // $a0
  int v10; // $v1
  int *v11; // $a1

  *(_BYTE *)(a1 + 50) = 13;
  *(_BYTE *)(a1 + 176) = -125;
  v2 = *((_BYTE *)&loc_800F495C + *(unsigned __int8 *)(a1 + 4));
  v3 = (int *)((char *)&loc_800F4918 + 16 * *(unsigned __int8 *)(a1 + 4));
  *(_DWORD *)(a1 + 120) = -8192;
  v4 = (char *)&loc_800F4918 + 16 * *(unsigned __int8 *)(a1 + 4);
  v5 = *v3;
  v6 = v3[1];
  v7 = *((_DWORD *)v4 + 2);
  v8 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 240) = v2;
  *(_WORD *)(a1 + 238) = v2;
  *(_DWORD *)(a1 + 112) = v5;
  *(_DWORD *)(a1 + 116) = v6;
  *(_DWORD *)(a1 + 124) = v7;
  if ( v8 != 0 )
  {
    *(_DWORD *)(a1 + 112) = -v5;
    v9 = *(_WORD *)(a1 + 106) - *((_WORD *)&loc_800F4908 + 2 * *(unsigned __int8 *)(a1 + 4));
    *(_DWORD *)(a1 + 120) = -*(_DWORD *)(a1 + 120);
    *(_WORD *)(a1 + 106) = v9;
  }
  else
  {
    *(_WORD *)(a1 + 106) += *((_WORD *)&loc_800F4908 + 2 * *(unsigned __int8 *)(a1 + 4));
  }
  v10 = *(unsigned __int8 *)(a1 + 3);
  *(_WORD *)(a1 + 110) += *((_WORD *)&loc_800F4908 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
  if ( v10 == 13 )
    v11 = (int *)off_801022F4;
  else
    v11 = (int *)off_801022F8;
  return sub_800268BC(a1, (int)v11);
}

