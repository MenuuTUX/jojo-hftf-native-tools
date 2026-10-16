// sub_80015794
int __fastcall sub_80015794(unsigned __int8 a1)
{
  int *v2; // $a1
  char *v3; // $a0
  unsigned int i; // $v1
  char v5; // $v0

  v2 = &dword_80066730;
  v3 = &byte_80077E98[1300 * a1 + 1056];
  for ( i = 0; i < 0x514; ++i )
  {
    v5 = *v3++;
    *(_BYTE *)v2 = v5;
    v2 = (int *)((char *)v2 + 1);
  }
  if ( byte_80077E98[1300 * a1 + 1072] == 0 )
    return sub_80024EF0();
  byte_80066740[0] = 1;
  return 1;
}

