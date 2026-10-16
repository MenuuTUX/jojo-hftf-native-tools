// sub_800F4D40
int __fastcall sub_800F4D40(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 238) = 52;
  *(_WORD *)(a1 + 240) = 52;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) + 2;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800FCB6C);
}

