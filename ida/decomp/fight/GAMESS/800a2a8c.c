// sub_800A2A8C
int __fastcall sub_800A2A8C(unsigned __int16 *a1)
{
  int v2; // $v0
  int result; // $v0
  int v4; // $v0

  v2 = a1[7] - 1;
  a1[7] = v2;
  if ( v2 << 16 == 0 || (unsigned __int16)sub_80025D40() != 0 || (result = (unsigned __int16)sub_80025C88()) != 0 )
  {
    v4 = a1[1];
    a1[2] = 0;
    result = v4 + 1;
    a1[1] = result;
  }
  return result;
}

