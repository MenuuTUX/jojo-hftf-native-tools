// sub_800DFD90
int __fastcall sub_800DFD90(int a1)
{
  int v1; // $s0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(v1 + 518) = 0;
  *(_BYTE *)(v1 + 519) = *((_BYTE *)dword_800E9C5C + *(unsigned __int8 *)(a1 + 396));
  sub_800DFE18();
  return sub_800E2CB0(v1);
}

