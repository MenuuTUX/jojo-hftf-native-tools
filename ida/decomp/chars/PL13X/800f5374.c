// sub_800F5374
int __fastcall sub_800F5374(int a1)
{
  int v1; // $s0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(v1 + 518) = 0;
  *(_BYTE *)(v1 + 519) = *((_BYTE *)dword_800FAD58 + *(unsigned __int8 *)(a1 + 396));
  sub_800F53FC(a1);
  return sub_800F82EC(v1);
}

