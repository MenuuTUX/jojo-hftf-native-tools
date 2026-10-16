// sub_800E32D8
int __fastcall sub_800E32D8(int a1)
{
  int result; // $v0
  int v3; // $v0

  if ( *(_BYTE *)(a1 + 77) == 1 )
    sub_800268BC(a1, (int)off_800EA3D8);
  else
    sub_80026A04(a1);
  result = -1;
  if ( (*(_WORD *)(a1 + 470) & 0x40) != 0 || *(char *)(a1 + 14) == -1 )
  {
    v3 = *(unsigned __int8 *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 4;
    result = v3 + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}

