// sub_800F9624
int __fastcall sub_800F9624(int a1)
{
  int v1; // $v1
  int v2; // $v0
  __int16 v3; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 380);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  v3 = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 110) = v3;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, off_800FA5D4);
}

