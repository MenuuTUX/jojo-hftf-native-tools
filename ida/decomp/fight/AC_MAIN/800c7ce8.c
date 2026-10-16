// sub_800C7CE8
int __fastcall sub_800C7CE8(__int16 a1, int a2, unsigned __int8 a3)
{
  char v3; // $v0
  int result; // $v0

  result = v3 & 0x7F;
  if ( result == 0 )
  {
    result = sub_80025548(6u, 2, 8);
    if ( result != 0 )
    {
      *(_BYTE *)(result + 5) = 1;
      *(_WORD *)(result + 12) = a1;
      return sub_800265B0(a2, a3);
    }
  }
  return result;
}

