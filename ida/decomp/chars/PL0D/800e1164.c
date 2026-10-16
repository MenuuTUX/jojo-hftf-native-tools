// sub_800E1164
int __fastcall sub_800E1164(int a1)
{
  int v2; // $v1
  int v3; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 238) = *(_WORD *)(v2 + 238);
  *(_WORD *)(a1 + 240) = *(_WORD *)(v2 + 240);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v2 + 104);
  v3 = *(_DWORD *)(v2 + 108);
  *(_BYTE *)(a1 + 7) = 0;
  *(_DWORD *)(a1 + 108) = v3 + 7340032;
  sub_800268BC(a1, off_800E31BC);
  return sub_800BB2A4(a1, 0);
}

