// sub_80053CC0
int __fastcall sub_80053CC0(int a1, int a2)
{
  unsigned int v2; // $a1
  int result; // $v0

  v2 = a2 & 0xFF000000;
  if ( v2 == 0 || v2 == 100663296 || v2 - 167772160 <= 0x3000000 )
    return 1;
  if ( v2 == 0x2000000 )
    return a1 == 0;
  if ( v2 == 0x4000000 )
    return a1 == 0;
  result = 0;
  if ( v2 == 0x8000000 )
    return a1 == 0;
  return result;
}

