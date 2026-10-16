// sub_800F50FC
int __fastcall sub_800F50FC(int a1)
{
  int v1; // $s0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(v1 + 518) = 0;
  *(_BYTE *)(v1 + 519) = *((_BYTE *)dword_800FD2F4 + *(unsigned __int8 *)(a1 + 396));
  sub_800F5184();
  return sub_800F7E14(v1);
}

