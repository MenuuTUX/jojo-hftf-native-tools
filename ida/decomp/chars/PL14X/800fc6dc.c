// sub_800FC6DC
int __fastcall sub_800FC6DC(int a1)
{
  int v1; // $a3
  __int16 v2; // $v1
  int *v3; // $v0
  __int16 v4; // $v1

  *(_BYTE *)(a1 + 176) = -125;
  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(char *)(v1 + 310);
  *(_BYTE *)(a1 + 50) = 12;
  *(_WORD *)(a1 + 30) = 24 * v2 + 168;
  v3 = &dword_800FE348[*(unsigned __int8 *)(a1 + 4)];
  *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + *(_WORD *)v3;
  *(_WORD *)(a1 + 110) = *((_WORD *)v3 + 1);
  v4 = aOoOo_0[*(unsigned __int8 *)(a1 + 4)];
  *(_WORD *)(a1 + 12) = 6;
  *(_WORD *)(a1 + 240) = v4;
  *(_WORD *)(a1 + 238) = v4;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800FE62C);
}

