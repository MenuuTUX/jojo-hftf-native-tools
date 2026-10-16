// sub_800E2644
int __fastcall sub_800E2644(int a1)
{
  int v1; // $v0

  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  v1 = *(unsigned __int8 *)(a1 + 518);
  *(_BYTE *)(a1 + 184) = 0;
  return off_800E7C38[v1]();
}

