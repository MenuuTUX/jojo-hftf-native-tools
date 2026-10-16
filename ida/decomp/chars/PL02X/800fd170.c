// sub_800FD170
int __fastcall sub_800FD170(int a1)
{
  int v1; // $v1
  int v2; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 176);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v1 + 132) + 6;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  *(_BYTE *)(a1 + 7) = *(_BYTE *)(v1 + 506);
  return sub_800268BC(a1, (int)*(&off_80100040 + *(unsigned __int8 *)(a1 + 4) + 2));
}

