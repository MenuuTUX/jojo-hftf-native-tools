// sub_80051270
int sub_80051270()
{
  int result; // $v0
  unsigned __int8 v1; // $v0
  int v2; // $v1
  int v3; // $v0
  int v4; // $a1
  int v5; // $v0
  bool v6; // dc
  int v7; // $v1
  int v8; // $a2
  int v9; // $a2

  if ( dword_80063694 == 1 )
  {
    dword_80063690 = 4;
    sub_80050D90(dword_80063698 >> 4);
    sub_80050F24(~((dword_80063698 & 0xF) + 129));
    byte_80099118[0] = (dword_80063698 & 0xF) - 127;
    ++dword_800636A4;
    return 0;
  }
  else
  {
    --dword_8009906C;
    v1 = dword_80099070();
    v2 = dword_800636A4;
    byte_80099118[dword_800636A4] = v1;
    dword_800636A4 = v2 + 1;
    v3 = sub_80050F24(v1);
    if ( v3 >= 0 )
    {
      v4 = dword_800636A8;
      byte_80099080[dword_800636A8] = v3;
      dword_800636A8 = v4 + 1;
      v5 = dword_80099074((unsigned __int8)v3);
      v6 = v5 != 0;
      result = v5 - 2000;
      if ( !v6 )
      {
        if ( dword_8009906C != 0 )
        {
          result = 0;
          if ( dword_8009906C == 1 )
          {
            if ( dword_800991B0 != 14 && dword_800991B0 != 15 || dword_800636A8 != dword_80099064 + 4 )
            {
              while ( (*(_WORD *)((_BYTE *)&JOY_STAT + dword_80063688 - 528486464) & 2) == 0 )
                ;
            }
            ++dword_80063694;
            --dword_8009906C;
            v7 = dword_800636A8;
            v8 = *(unsigned __int8 *)dword_80063688;
            byte_80099080[dword_800636A8] = v8;
            dword_800636A8 = v7 + 1;
            v9 = dword_80099074(v8);
            result = 1;
            if ( v9 != 0 )
              return v9 - 3000;
          }
        }
        else
        {
          return 1;
        }
      }
    }
    else
    {
      return v3 - 1000;
    }
  }
  return result;
}

