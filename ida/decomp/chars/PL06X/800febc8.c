// sub_800FEBC8
int __fastcall sub_800FEBC8(unsigned __int8 *a1)
{
  unsigned int v1; // $v1
  int result; // $v0

  v1 = a1[224];
  result = v1 - 2;
  if ( v1 < 0x21 )
  {
    result = a1[5] + 1;
    a1[5] = result;
  }
  else
  {
    a1[224] = result;
    a1[232] = result;
    a1[228] = result;
  }
  return result;
}

