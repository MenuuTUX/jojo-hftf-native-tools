// sub_800E291C
int __fastcall sub_800E291C(int a1)
{
  int v2; // $v0

  *(_BYTE *)(a1 + 598) = 10;
  sub_800BB600(a1, 0);
  if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
  {
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 58);
    v2 = *(unsigned __int8 *)(a1 + 519) + 19;
  }
  else
  {
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 55);
    v2 = *(unsigned __int8 *)(a1 + 519) + 16;
  }
  sub_800268BC(a1, (int)*(&off_800EE684 + v2));
  return sub_800BB30C(a1);
}

