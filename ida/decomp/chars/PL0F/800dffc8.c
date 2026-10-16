// sub_800DFFC8
int __fastcall sub_800DFFC8(int a1)
{
  if ( *(_BYTE *)(a1 + 508) != 1 )
    JUMPOUT(0x800E0010);
  if ( *(_BYTE *)(a1 + 513) == 0 )
  {
    sub_800E06E0();
    JUMPOUT(0x800E0050);
  }
  return sub_800E0000();
}

