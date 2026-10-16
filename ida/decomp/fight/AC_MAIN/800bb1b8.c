// sub_800BB1B8
int __fastcall sub_800BB1B8(int a1, char a2, char a3)
{
  char v3; // $a1
  int result; // $v0

  v3 = a2 | a3;
  result = v3 & 0x80;
  *(_BYTE *)(a1 + 520) = 0;
  if ( (v3 & 0x80) == 0 )
  {
    if ( (v3 & 0x10) != 0 )
    {
      *(_BYTE *)(a1 + 520) = 1;
      return 1;
    }
    else
    {
      result = 2;
      if ( (v3 & 0x20) != 0 )
        *(_BYTE *)(a1 + 520) = 2;
    }
  }
  return result;
}

