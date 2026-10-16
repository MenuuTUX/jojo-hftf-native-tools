// sub_800529E4
int __fastcall sub_800529E4(unsigned __int8 a1)
{
  int result; // $v0
  int v2; // $v1
  int v3; // $a1
  bool v4; // dc
  unsigned __int8 v5; // $v0
  int v6; // $v1
  int v7; // $a0

  if ( dword_8006369C == 1 )
  {
    if ( dword_800636A8 == 4 )
    {
      dword_80099064 = a1;
    }
    else if ( dword_800636A8 == 13 )
    {
      dword_8006369C = byte_80099054 == 0;
    }
    result = 0;
    if ( dword_800636A8 >= 4 )
    {
      if ( dword_800636A8 == dword_80099064 + 4 )
      {
        while ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_80063688 - 528486464) & 2) == 0 )
          ;
        v2 = dword_800636A8;
        dword_80099068 = 1;
        dword_80099050 = dword_80099058;
        v3 = *(unsigned __int8 *)dword_80063688;
        byte_80099080[dword_800636A8] = v3;
        dword_8009906C = v3;
        dword_800636A8 = v2 + 1;
        ++dword_80063694;
        setRC2wait_0(430);
        while ( (*(_DWORD *)dword_8006368C & 0x80) == 0 )
        {
          v4 = chkRC2wait_0();
          result = -1;
          if ( v4 )
            return result;
        }
        v5 = dword_80099070();
        v6 = dword_800636A4;
        byte_80099118[dword_800636A4] = v5;
        dword_800636A4 = v6 + 1;
        v4 = sub_80050F24(v5) >= 0;
        result = 0;
        if ( !v4 )
          return -2;
      }
      else
      {
        result = 0;
        if ( dword_800636A8 == dword_80099064 + 5 )
        {
          result = 0;
          if ( dword_8009906C >= 3 )
          {
            sub_80053D20(1, dword_80099050 + 1, dword_8009906C - 2, (int)&byte_80099054);
            v7 = dword_8009906C;
            dword_8009906C = 2;
            dword_800636A8 = dword_800636A8 - 2 + v7;
            dword_800636A4 = dword_800636A4 - 2 + v7;
            return 0;
          }
        }
      }
    }
  }
  else
  {
    if ( dword_800636A8 == 3 )
    {
      dword_8009906C = a1;
      return 0;
    }
    result = 0;
    if ( dword_800636A8 >= 3 )
    {
      if ( dword_800636A8 < 6 )
      {
        if ( dword_8006369C == 4 && a1 != 0 )
        {
          byte_80099054 = 1;
          dword_8009906C = 1;
          dword_8006369C = 2;
          return 0;
        }
        byte_80099054 = 0;
      }
      return 0;
    }
  }
  return result;
}

