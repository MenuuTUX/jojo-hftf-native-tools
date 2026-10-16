// sub_80053800
int __fastcall sub_80053800(unsigned __int8 a1)
{
  int result; // $v0
  int v2; // $v0
  int v3; // $v1

  if ( dword_8006369C == 0 )
  {
    if ( dword_800636A8 == 5 )
    {
      sub_80053D20(1, (int)&word_8009908A, 126, (int)&byte_80099054);
      dword_8009906C = 7;
      v2 = dword_800636A8 + 126;
      v3 = dword_800636A4 + 126;
      goto LABEL_47;
    }
    if ( dword_800636A8 < 6 )
    {
      if ( dword_800636A8 == 2 )
      {
        if ( a1 == 8 )
          dword_8009906C = 1;
        else
          dword_8009906C = 136;
        return 0;
      }
      result = 0;
      if ( dword_800636A8 != 3 )
        return result;
      goto LABEL_44;
    }
    if ( dword_800636A8 == 137 )
    {
      result = -137;
      if ( a1 != 93 )
        return result;
    }
    else
    {
      result = 0;
      if ( dword_800636A8 != 138 )
        return result;
      result = -138;
      if ( a1 != 71 )
        return result;
    }
    return 0;
  }
  if ( dword_800636A8 == 9 )
  {
    result = -9;
    if ( a1 == BYTE1(dword_80099060) )
    {
      byte_80099054 ^= a1;
      return 0;
    }
    return result;
  }
  if ( dword_800636A8 >= 10 )
  {
    if ( dword_800636A8 == 139 )
    {
      result = -139;
      if ( a1 != (unsigned __int8)byte_80099054 )
        return result;
      return 0;
    }
    if ( dword_800636A8 < 140 )
    {
      if ( dword_800636A8 != 10 )
        goto LABEL_30;
      result = -10;
      if ( a1 != (unsigned __int8)dword_80099060 )
        return result;
      byte_80099054 ^= a1;
      sub_80053D20(0, (int)&word_8009908A, 128, (int)&byte_80099054);
      dword_8009906C = 2;
      v2 = dword_800636A8 + 128;
      v3 = dword_800636A4 + 128;
LABEL_47:
      dword_800636A8 = v2;
      dword_800636A4 = v3;
      return 0;
    }
    if ( dword_800636A8 != 140 )
      goto LABEL_30;
    result = -140;
    if ( a1 != 71 )
      return result;
    return 0;
  }
  if ( dword_800636A8 == 3 )
  {
LABEL_44:
    result = -3;
    if ( a1 != 90 )
      return result;
    return 0;
  }
  if ( dword_800636A8 >= 4 )
  {
    if ( dword_800636A8 == 8 )
    {
      result = -8;
      if ( a1 == 93 )
      {
        byte_80099054 = 0;
        return 0;
      }
      return result;
    }
LABEL_30:
    result = 0;
    if ( (unsigned int)(dword_800636A8 - 11) < 0x80 )
    {
      byte_80099054 ^= a1;
      return 0;
    }
    return result;
  }
  if ( dword_800636A8 != 2 )
    goto LABEL_30;
  if ( a1 == 8 )
  {
    dword_8006369C = 0;
    dword_8009906C = 1;
  }
  else
  {
    dword_8009906C = 138;
  }
  return 0;
}

