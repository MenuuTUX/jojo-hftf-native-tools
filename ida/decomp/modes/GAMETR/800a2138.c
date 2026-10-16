// sub_800A2138
int __fastcall sub_800A2138(int a1)
{
  int result; // $v0
  __int16 v2; // $a2
  char v3; // $v1

  result = byte_8006D2EB;
  if ( *(char *)(a1 + 310) == byte_8006D2EB )
  {
    v2 = *(_WORD *)(a1 + 472);
    result = *(_WORD *)(a1 + 474) & 0xF0FF;
    if ( (v2 & 0xF0FF) != result )
    {
      result = (int)&a91[2 * (unsigned __int8)byte_800A30A8 + 4];
      v3 = (byte_800A30A8 + 1) & 7;
      *(_WORD *)result = v2;
      byte_800A30A8 = v3;
    }
  }
  return result;
}

