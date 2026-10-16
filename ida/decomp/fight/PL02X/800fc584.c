// sub_800FC584
int __fastcall sub_800FC584(int a1)
{
  int v2; // $a1
  char v3; // $v1
  __int16 v4; // $v0
  int v5; // $v0
  int v6; // $v0
  int *v7; // $v1
  int *v8; // $v0
  __int16 v9; // $a0
  int v10; // $v1
  int v11; // $v0
  int v12; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *((_BYTE *)dword_800FF8F0 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
  v4 = *(_WORD *)(a1 + 110);
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_WORD *)(a1 + 110) = v4 + v3;
  if ( *(_BYTE *)(v2 + 11) != 0 )
  {
    v6 = *(unsigned __int8 *)(a1 + 4);
    *(_WORD *)(a1 + 106) -= *((char *)dword_800FF8F0 + 2 * v6);
    v7 = &dword_800FF918[2 * *(unsigned __int8 *)(a1 + 4)];
    *(_WORD *)(a1 + 114) = -LOWORD(dword_800FF918[2 * v6]);
    v5 = -*((unsigned __int16 *)v7 + 1);
  }
  else
  {
    *(_WORD *)(a1 + 106) += *((char *)dword_800FF8F0 + 2 * *(unsigned __int8 *)(a1 + 4));
    v5 = (int)&dword_800FF918[2 * *(unsigned __int8 *)(a1 + 4)];
    *(_WORD *)(a1 + 114) = *(_WORD *)v5;
    LOWORD(v5) = *(_WORD *)(v5 + 2);
  }
  *(_WORD *)(a1 + 122) = v5;
  v8 = &dword_800FF918[2 * *(unsigned __int8 *)(a1 + 4)];
  *(_WORD *)(a1 + 118) = *((_WORD *)v8 + 2);
  v9 = *((_WORD *)v8 + 3);
  v10 = *(_DWORD *)(a1 + 120);
  *(int *)(a1 + 112) >>= 8;
  v11 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 120) = v10 >> 8;
  *(_WORD *)(a1 + 126) = v9;
  v12 = *(int *)(a1 + 124) >> 8;
  *(_DWORD *)(a1 + 116) = v11 >> 8;
  *(_DWORD *)(a1 + 124) = v12;
  if ( *((_BYTE *)dword_800FF9B0 + *(unsigned __int8 *)(a1 + 4)) != 0 )
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  return sub_800268BC(a1, (int)off_801022FC);
}

