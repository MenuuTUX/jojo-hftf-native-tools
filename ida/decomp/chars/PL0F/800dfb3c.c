// sub_800DFB3C
char *__fastcall sub_800DFB3C(int a1)
{
  if ( (*(_WORD *)(a1 + 524) & 0x8000) != 0 )
  {
    *(_BYTE *)(a1 + 8) = 0;
    sub_800268BC(a1, (int)off_800E8BB0);
    *(_BYTE *)(a1 + 396) = 1;
    return (char *)sub_800BB2A4(a1, 4);
  }
  else
  {
    *(_BYTE *)(a1 + 396) = 0;
    *(_BYTE *)(a1 + 397) = 0;
    sub_800BB2A4(a1, 2);
    sub_800268BC(a1, (int)off_800E8BA4);
    return sub_80024104(a1, 273);
  }
}

