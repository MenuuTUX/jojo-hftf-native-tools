// sub_800E9378
int __fastcall sub_800E9378(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 368);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 186);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
  v3 = *(_WORD *)(v2 + 132);
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 30) = v3;
  sub_800268BC(a1, off_800ED528);
  return sub_800258F0(a1, 1u);
}

