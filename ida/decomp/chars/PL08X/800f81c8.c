// sub_800F81C8
int __fastcall sub_800F81C8(int a1)
{
  int v1; // $a1
  int v2; // $v1
  int result; // $v0

  v1 = 33;
  v2 = *(unsigned __int8 *)(a1 + 396);
  *(_BYTE *)(a1 + 8) = 0;
  if ( v2 == 9 )
    v1 = 13;
  result = *(_WORD *)(a1 + 460) & 0x2000;
  if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
    return sub_800268BC(a1, (int)*(&off_80102A78 + v1 + 2));
  return result;
}

