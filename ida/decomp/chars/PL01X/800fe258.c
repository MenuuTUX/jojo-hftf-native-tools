// sub_800FE258
int __fastcall sub_800FE258(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 50) = 23;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_801032E4);
}

