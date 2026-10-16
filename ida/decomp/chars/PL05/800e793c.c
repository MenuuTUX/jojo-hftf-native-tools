// sub_800E793C
int __fastcall sub_800E793C(int a1)
{
  int v1; // $v1
  __int16 v2; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v2 = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 110) = v2;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800EECB8);
}

