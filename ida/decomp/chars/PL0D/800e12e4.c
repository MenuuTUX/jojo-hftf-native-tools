// sub_800E12E4
BOOL __fastcall sub_800E12E4(int a1)
{
  _BYTE *v1; // $a0
  BOOL result; // $v0
  int v3; // $v1

  v1 = *(_BYTE **)(a1 + 128);
  result = true;
  if ( v1[5] == 1 )
  {
    if ( v1[6] != 0 )
    {
      return true;
    }
    else
    {
      v3 = (unsigned __int8)v1[506];
      return v3 != 9 && v3 != 8;
    }
  }
  return result;
}

