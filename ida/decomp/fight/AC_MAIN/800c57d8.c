// sub_800C57D8
BOOL __fastcall sub_800C57D8(int a1)
{
  return *(_WORD *)(a1 + 110) == 35 && (*(_DWORD *)(a1 + 4) & 0xFFFF00) == 0x100;
}

