// sub_800FCF38
int __fastcall sub_800FCF38(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int *v4; // $v0
  int *v5; // $v0
  int v6; // $v1
  int *v7; // $v0
  int v8; // $v0
  int *v9; // $v0
  int *v10; // $v1
  char *v11; // $v1

  *(_BYTE *)(a1 + 6) = 1;
  v2 = *(unsigned __int8 *)(a1 + 4);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) - *((_BYTE *)dword_800F4904 + v2);
  *(_WORD *)(a1 + 110) += *(_WORD *)&aTt77jj22_0[4 * *(unsigned __int8 *)(a1 + 4) + 10];
  v4 = &dword_800FFADC[4 * *(unsigned __int8 *)(a1 + 4)];
  *(_DWORD *)(a1 + 116) = v4[2];
  *(_DWORD *)(a1 + 124) = v4[3];
  LOBYTE(v4) = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 11) = (_BYTE)v4;
  if ( (_BYTE)v4 != 0 )
  {
    v5 = &dword_800FFADC[4 * *(unsigned __int8 *)(a1 + 4)];
    *(_WORD *)(a1 + 106) -= *(_WORD *)&aTt77jj22_0[4 * *(unsigned __int8 *)(a1 + 4) + 8];
    v6 = *v5;
    v7 = &dword_800FFADC[4 * *(unsigned __int8 *)(a1 + 4)];
    *(_DWORD *)(a1 + 112) = v6;
    v8 = v7[1];
  }
  else
  {
    v9 = &dword_800FFADC[4 * *(unsigned __int8 *)(a1 + 4)];
    *(_WORD *)(a1 + 106) += *(_WORD *)&aTt77jj22_0[4 * *(unsigned __int8 *)(a1 + 4) + 8];
    v10 = &dword_800FFADC[4 * *(unsigned __int8 *)(a1 + 4)];
    *(_DWORD *)(a1 + 112) = -*v9;
    v8 = -v10[1];
  }
  *(_DWORD *)(a1 + 120) = v8;
  v11 = &aTt77jj22_0[2 * *(unsigned __int8 *)(a1 + 4)];
  *(_WORD *)(a1 + 238) = *v11;
  *(_WORD *)(a1 + 240) = v11[1];
  return sub_800268BC(a1, (int)off_801022CC[*(unsigned __int8 *)(a1 + 4) + 29]);
}

