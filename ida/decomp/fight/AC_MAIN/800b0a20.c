// sub_800B0A20
int __fastcall sub_800B0A20(_WORD *a1, _WORD *a2, _BYTE *a3)
{
  __int16 v3; // $v0
  __int16 v4; // $v1
  int v5; // $v0
  int result; // $v0

  if ( byte_80066CA5[2] == 0 )
    return 0;
  *a2 = a1[235] | a1[243];
  v3 = a1[230];
  a1[243] = 0;
  v4 = *a2 | v3 & 0xF000;
  v5 = *a2 & 0xB0;
  *a2 = v4;
  if ( v5 == 0 )
    return 0;
  if ( (v4 & 0x80) != 0 )
  {
    *a3 = 0;
    return 1;
  }
  else if ( (v4 & 0x10) != 0 )
  {
    *a3 = 1;
    return 1;
  }
  else
  {
    result = v4 & 0x20;
    if ( (v4 & 0x20) != 0 )
    {
      *a3 = 2;
      return 1;
    }
  }
  return result;
}

