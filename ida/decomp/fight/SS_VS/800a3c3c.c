// sub_800A3C3C
int __fastcall sub_800A3C3C(unsigned __int16 *a1)
{
  int v2; // $v0
  bool v3; // dc
  unsigned __int16 v4; // $v0
  char *v5; // $a0
  unsigned int v6; // $v1
  int result; // $v0
  int v8; // $v0

  v2 = a1[3];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    result = sub_800280B0();
    if ( result != 0 )
    {
      v8 = a1[2];
      a1[5] = 0;
      a1[4] = 0;
      a1[3] = 0;
      result = v8 + 1;
      a1[2] = result;
    }
  }
  else
  {
    a1[3] = v4;
    a1[5] = 0;
    a1[4] = 0;
    byte_8006D1E0 = 0;
    sub_800A6780();
    v5 = &byte_800A60A8;
    v6 = 0;
    do
    {
      *v5 = 0;
      result = ++v6 < 0x2F;
      ++v5;
    }
    while ( v6 < 0x2F );
  }
  return result;
}

