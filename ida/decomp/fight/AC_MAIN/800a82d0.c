// sub_800A82D0
int __fastcall sub_800A82D0(int a1)
{
  int result; // $v0
  _BYTE *v3; // $s0
  char v4[8]; // [sp+10h] [-8h] BYREF

  result = *(unsigned __int8 *)(a1 + 517);
  v3 = *(_BYTE **)(a1 + 380);
  if ( *(_BYTE *)(a1 + 517) != 0 )
  {
    result = 1;
    if ( v3[507] != 1 )
    {
      if ( v3[263] == 0 || (result = (unsigned __int8)v3[361], v3[361] != 0) )
      {
        result = sub_800AA8E8(a1, (int)v3, v4);
        if ( result != 0 )
        {
          sub_800AABEC(a1, (int)v3, v4[0]);
          return sub_800A84F4(a1, (int)v3);
        }
      }
    }
  }
  return result;
}

