// sub_800FCA00
int __fastcall sub_800FCA00(int a1)
{
  int v1; // $a1
  int v2; // $v1
  char v3; // $v0
  char *v4; // $v1
  char v5; // $v0
  int v6; // $v1
  char v7; // $v0
  __int16 v8; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  *(_WORD *)(a1 + 238) = *((char *)dword_800FF9C4 + 2 * *(unsigned __int8 *)(a1 + 4));
  v3 = *((_BYTE *)dword_800FF9C4 + 2 * v2);
  v4 = (char *)dword_800FF9C4 + 2 * *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 240) = v3;
  v5 = v4[1];
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = v5;
  *(_WORD *)(a1 + 110) += *((_WORD *)sub_800FF9E0 + 2 * v6 + 1);
  v7 = *(_BYTE *)(v1 + 11);
  *(_BYTE *)(a1 + 11) = v7;
  if ( v7 != 0 )
    v8 = *(_WORD *)(a1 + 106) - *((_WORD *)sub_800FF9E0 + 2 * *(unsigned __int8 *)(a1 + 4));
  else
    v8 = *(_WORD *)(a1 + 106) + *((_WORD *)sub_800FF9E0 + 2 * *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 106) = v8;
  return sub_800268BC(a1, off_801022F8);
}

