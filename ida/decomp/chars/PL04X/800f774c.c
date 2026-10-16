// sub_800F774C
int __fastcall sub_800F774C(int a1)
{
  int v2; // $a0
  char v3; // $a1

  if ( (*(_WORD *)(a1 + 460) & 0x4000) != 0 )
  {
    sub_800268BC(a1, (int)off_801003B8);
    v2 = a1;
    v3 = 6;
  }
  else
  {
    sub_800268BC(a1, off_801003C4);
    v2 = a1;
    v3 = 0;
  }
  return sub_800BB2A4(v2, v3);
}

