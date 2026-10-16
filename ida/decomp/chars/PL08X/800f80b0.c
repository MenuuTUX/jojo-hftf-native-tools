// sub_800F80B0
int __fastcall sub_800F80B0(int a1)
{
  int v2; // $s0
  int v3; // $v1
  int result; // $v0

  v2 = 30;
  v3 = *(unsigned __int8 *)(a1 + 396);
  *(_BYTE *)(a1 + 8) = 0;
  if ( v3 == 6 )
    v2 = 8;
  if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
    sub_800268BC(a1, (int)*(&off_80102A78 + v2 + 1));
  result = *(_WORD *)(a1 + 460) & 0x2000;
  if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
    return sub_800268BC(a1, (int)*(&off_80102A78 + v2 + 2));
  return result;
}

