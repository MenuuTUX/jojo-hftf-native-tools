// sub_80019A34
int __fastcall sub_80019A34(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 310) != 0 )
  {
    do
    {
      sub_80018034((int)&dword_80109000, *((__int16 *)dword_80059E58 + *(char *)(a1 + 311)));
      while ( byte_80079247 == 0 )
        sub_80010914(1);
      result = (unsigned __int8)byte_80079250;
    }
    while ( byte_80079250 != 0 );
  }
  else
  {
    do
    {
      sub_80018034((int)&unk_800F3800, *((__int16 *)dword_80059E58 + *(char *)(a1 + 311)));
      while ( byte_80079247 == 0 )
        sub_80010914(1);
      result = (unsigned __int8)byte_80079250;
    }
    while ( byte_80079250 != 0 );
  }
  return result;
}

