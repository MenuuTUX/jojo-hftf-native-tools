// sub_800E6794
int __fastcall sub_800E6794(int a1)
{
  int v2; // $a3
  __int16 v3; // $a0
  __int16 v4; // $v1
  __int16 v5; // $a0
  __int16 v6; // $v0
  int v7; // $v1
  int v8; // $v0
  int v9; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(char *)(v2 + 310);
  *(_BYTE *)(a1 + 50) = 12;
  v4 = 24 * v3;
  v5 = HIWORD(dword_800DF028[*(unsigned __int8 *)(a1 + 4) + 257]);
  v6 = *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 30) = v4 + 168;
  v7 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 118) = v5;
  *(_WORD *)(a1 + 110) = v6 + v5;
  if ( v7 != 0 )
    v8 = -LOWORD(dword_800DF028[*(unsigned __int8 *)(a1 + 4) + 257]);
  else
    LOWORD(v8) = dword_800DF028[*(unsigned __int8 *)(a1 + 4) + 257];
  *(_WORD *)(a1 + 114) = v8;
  *(_WORD *)(a1 + 106) += *(_WORD *)(a1 + 114);
  v9 = *(unsigned __int8 *)(a1 + 4);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, *((_DWORD *)&off_800E8DBC + *((unsigned __int8 *)dword_800E8AF8 + v9)));
}

