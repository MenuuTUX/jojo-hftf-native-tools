// sub_800BCCCC
int __fastcall sub_800BCCCC(int a1)
{
  int v1; // $v1
  unsigned __int8 v2; // $a1
  char v3; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 331);
  v2 = 0;
  if ( v1 == 1 )
  {
    v3 = byte_80066CC5 + 1;
  }
  else
  {
    result = 2;
    v2 = 1;
    if ( v1 != 2 )
      return result;
    v3 = byte_80066CC5 + 1;
  }
  byte_80066CC5 = v3;
  return sub_800C7778(a1, v2);
}

