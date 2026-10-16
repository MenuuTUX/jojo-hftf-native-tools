// sub_800F4BB8
int __fastcall sub_800F4BB8(int a1)
{
  int v2; // $v1
  char v3; // $a1
  int v4; // $s0

  v2 = *(unsigned __int8 *)(a1 + 508);
  *(_BYTE *)(a1 + 399) = 1;
  if ( v2 != 0 )
  {
    v3 = 4;
    v4 = 6;
  }
  else
  {
    v3 = 0;
    v4 = 0;
  }
  sub_800BB2A4(a1, v3);
  return sub_800268BC(a1, (int)(&off_80100674)[v4]);
}

