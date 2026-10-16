// sub_800E46C0
int __fastcall sub_800E46C0(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  int v4; // $v1
  int v5; // $v1
  char v6; // $v0
  __int16 v7; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(char *)(v2 + 310);
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 30) = 24 * v3 + 222;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 78) = *(_BYTE *)(v2 + 78);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - byte_800DF048[v4];
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) - word_800DF068[v5];
  v6 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 11) = v6;
  if ( v6 != 0 )
    v7 = *(_WORD *)(a1 + 106) - word_800DF054[*(unsigned __int8 *)(a1 + 4)];
  else
    v7 = *(_WORD *)(a1 + 106) + word_800DF054[*(unsigned __int8 *)(a1 + 4)];
  *(_WORD *)(a1 + 106) = v7;
  return sub_800268BC(a1, *((_DWORD *)&off_800E71E4 + byte_800DF03C[*(unsigned __int8 *)(a1 + 4)]));
}

