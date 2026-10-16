// sub_800E0540
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800E0540(unsigned __int16 *a1)
{
  int v2; // $a0
  int result; // $v0
  int v4; // $v0

  sub_800E09C4();
  v2 = a1[1];
  loc_800E7898 = *((_BYTE *)a1 + 36);
  if ( v2 != 0 )
  {
    result = sub_800280B0();
    if ( result != 0 )
    {
      v4 = *a1;
      a1[1] = 0;
      a1[6] = 10800;
      result = v4 + 1;
      *a1 = result;
    }
  }
  else
  {
    a1[1] = 1;
    byte_8006D1E0 = 0;
    return -2147024896;
  }
  return result;
}

