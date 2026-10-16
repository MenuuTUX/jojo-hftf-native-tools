// sub_800A1998
int __fastcall sub_800A1998(unsigned __int16 *a1, int a2)
{
  int result; // $v0

  sub_8001EE6C();
  if ( *(_BYTE *)(a2 + 34) != 0 )
    result = a1[1] + 2;
  else
    result = a1[1] + 1;
  a1[1] = result;
  a1[5] = 0;
  a1[4] = 0;
  a1[3] = 0;
  a1[2] = 0;
  return result;
}

