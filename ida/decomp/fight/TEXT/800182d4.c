// sub_800182D4
int __fastcall sub_800182D4(char a1)
{
  int v1; // $s0
  int result; // $v0

  if ( a1 == 1 )
  {
    byte_80079230 = 5;
    word_8007924A = 0;
    ++dword_80079214;
    if ( byte_80079260 != 0 )
    {
      DsGetSector((int)&dword_80111000, 512);
      sub_80018430((int)byte_80079208);
    }
    else
    {
      sub_80018480((int)byte_80079208);
      v1 = (dword_80079224 + 3) >> 2;
      if ( dword_80079224 + 3 >= 2048 )
        v1 = 512;
      if ( (dword_8007925C & 1) == 0 )
        DsGetSector(dword_80079258, v1);
      dword_80079224 -= 4 * v1;
      if ( dword_80079224 <= 0 )
      {
        byte_80079283 = 1;
        --byte_80079261;
        dword_8007925C = (unsigned int)dword_8007925C >> 1;
        ++byte_80079282;
      }
    }
    result = (unsigned __int8)byte_80079261;
    if ( byte_80079261 == 0 )
    {
      DsEndReadySystem();
      result = (unsigned __int8)byte_80079289;
      if ( byte_80079289 == byte_80079288 )
      {
        result = 1;
        if ( *(int *)&byte_80079208[56 * (unsigned __int8)byte_80079289 + 136] <= 0 )
          byte_80079247 = 1;
      }
    }
  }
  else
  {
    DsEndReadySystem();
    return sub_80018EE8(byte_80079208);
  }
  return result;
}

