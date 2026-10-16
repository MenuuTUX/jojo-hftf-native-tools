// sub_800FCDD0
int __fastcall sub_800FCDD0(int a1)
{
  int v2; // $a2
  int *v3; // $v1
  int v4; // $a0
  __int16 v5; // $a1
  __int16 v6; // $v0
  char v7; // $v1
  __int16 v8; // $v0
  __int16 v9; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = &dword_800FE1C0[*(unsigned __int8 *)(a1 + 4)];
  v4 = *(unsigned __int16 *)v3;
  v5 = *((_WORD *)v3 + 1);
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v4 = -v4;
  v6 = *(_WORD *)(a1 + 106);
  v7 = *(_BYTE *)(a1 + 50);
  *(_BYTE *)(a1 + 11) = 0;
  *(_WORD *)(a1 + 106) = v6 + v4;
  v8 = *(_WORD *)(a1 + 110);
  *(_BYTE *)(a1 + 50) = v7 + 1;
  *(_WORD *)(a1 + 110) = v8 + v5;
  v9 = 169;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v9 = 193;
  *(_WORD *)(a1 + 30) = v9;
  sub_800268BC(a1, off_801010F8);
  return sub_800258F0(a1, 1u);
}

