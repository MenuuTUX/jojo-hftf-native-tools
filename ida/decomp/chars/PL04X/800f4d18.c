// sub_800F4D18
int __fastcall sub_800F4D18(int a1)
{
  int v2; // $a1

  if ( (*(_WORD *)(a1 + 524) & 0x8000) != 0 )
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 396) = 1;
    sub_800BB2A4(a1, 4);
    v2 = off_801003B0;
  }
  else
  {
    *(_BYTE *)(a1 + 396) = 0;
    sub_800BB2A4(a1, 2);
    sub_80024104(a1, 273);
    v2 = off_801003A4;
  }
  return sub_800268BC(a1, v2);
}

