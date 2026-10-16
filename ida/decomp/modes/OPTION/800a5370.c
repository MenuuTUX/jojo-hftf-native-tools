// sub_800A5370
int __fastcall sub_800A5370(unsigned __int16 *a1)
{
  int result; // $v0
  int v3; // $v0

  if ( a1[3] == 0 )
  {
    a1[3] = 1;
    byte_8006D1E0 = 0;
    byte_800959E4 = 0;
    sub_8001B7EC();
    sub_80015654();
    sub_800A5BBC();
    JUMPOUT(0x800A53D8);
  }
  result = sub_800280B0();
  if ( result != 0 )
  {
    v3 = a1[2];
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 0;
    result = v3 + 1;
    a1[2] = result;
  }
  return result;
}

