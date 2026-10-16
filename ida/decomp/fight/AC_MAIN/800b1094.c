// sub_800B1094
BOOL __fastcall sub_800B1094(int a1)
{
  return *(_BYTE *)(a1 + 508) != 1 && (*(_WORD *)(a1 + 460) & 0x4000) != 0;
}

