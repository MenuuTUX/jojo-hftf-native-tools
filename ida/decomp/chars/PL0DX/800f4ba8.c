// sub_800F4BA8
int __fastcall sub_800F4BA8(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int result; // $v0

  v2 = a1 + 396;
  sub_800268BC(a1, off_800F89AC);
  sub_800BB2A4(a1, 11);
  sub_800BB30C(a1);
  sub_800F49BC(a1);
  v3 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 396) = 1;
  *(_BYTE *)(v2 + 1) = v3 + 9;
  result = v3 + 12;
  if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
    *(_BYTE *)(v2 + 1) = result;
  return result;
}

