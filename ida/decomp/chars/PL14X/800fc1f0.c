// sub_800FC1F0
int __fastcall sub_800FC1F0(int a1)
{
  int v2; // $v1
  int v3; // $a3
  bool v4; // dc
  __int16 v5; // $v0
  int v6; // $a0
  __int16 v7; // $v1

  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 1) = 0;
  v3 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 12) = *((char *)dword_800FE320 + v2);
  LOWORD(v2) = *(char *)(v3 + 310);
  *(_BYTE *)(a1 + 50) = 14;
  v4 = (unsigned int)*(unsigned __int8 *)(a1 + 4) - 5 >= 2;
  *(_WORD *)(a1 + 30) = 24 * v2 + 168;
  if ( !v4 )
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) + 2;
  v5 = HIWORD(dword_800FE300[*(unsigned __int8 *)(a1 + 4)]);
  v6 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) += v5;
  if ( v6 != 0 )
    v7 = *(_WORD *)(a1 + 106) - LOWORD(dword_800FE300[*(unsigned __int8 *)(a1 + 4)]);
  else
    v7 = *(_WORD *)(a1 + 106) + LOWORD(dword_800FE300[*(unsigned __int8 *)(a1 + 4)]);
  *(_WORD *)(a1 + 106) = v7;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v3 + 300) + 4);
  return sub_800268BC(a1, (int)off_800FE620);
}

