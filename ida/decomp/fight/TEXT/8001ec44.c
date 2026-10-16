// sub_8001EC44
int __fastcall sub_8001EC44(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 310) != 0 )
  {
    do
    {
      sub_80018034((int)jpt_800F62F4, *((__int16 *)dword_8005A2CC + *(char *)(a1 + 311)));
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
      sub_80018034((int)jpt_800E052C, *((__int16 *)dword_8005A298 + *(char *)(a1 + 311)));
      while ( byte_80079247 == 0 )
        sub_80010914(1);
      result = (unsigned __int8)byte_80079250;
    }
    while ( byte_80079250 != 0 );
  }
  return result;
}

