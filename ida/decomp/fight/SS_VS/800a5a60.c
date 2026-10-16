// sub_800A5A60
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800A5A60(_BYTE *a1, int a2)
{
  int result; // $v0
  int v3; // $a0
  int *v4; // $a3

  if ( (char)a2 == -1 )
  {
    v4 = &dword_800CDD50[228 * (unsigned __int8)byte_80066CA4];
    result = -2146828288;
    if ( *((char *)v4 + 310) == (unsigned __int8)byte_80066CAF )
    {
      result = 1;
      if ( *((__int16 *)v4 + 53) >= 631 )
        byte_800A36D3 = 1;
    }
  }
  else
  {
    switch ( (char)a2 )
    {
      case 8:
        if ( a1[509] != 0 && a1[311] == 24 )
          byte_800A60BA = 1;
        break;
      case 23:
        byte_800A60BC = 1;
        break;
      case 35:
        byte_800A60C1 = 1;
        break;
      default:
        break;
    }
    result = a2 << 24;
    if ( BYTE1(dword_800CDD50[228 * (char)a1[310] + 127]) == 0 )
    {
      switch ( (char)a2 )
      {
        case 15:
          byte_800A60C4 = 1;
          return 1;
        case 22:
          byte_800A60BB = 1;
          return 1;
        case 24:
          byte_800A60BD = 1;
          return 1;
        case 26:
          byte_800A60BE = 1;
          return 1;
        case 27:
          result = 5;
          if ( a1[311] == 5 )
          {
            byte_800A60C5 = 1;
            return 10;
          }
          break;
        case 32:
          byte_800A60BF = 1;
          return 1;
        default:
          result = a2 - 37;
          if ( (char)a2 != 34 )
          {
            if ( (unsigned __int8)(a2 - 37) >= 2u )
            {
              result = 1;
              if ( (char)a2 == 39 )
                byte_800A60C3 = 1;
            }
            else
            {
              v3 = (unsigned __int8)a1[337];
              result = 64;
              if ( v3 == 16 || v3 == 64 )
              {
                byte_800A60C2 = 1;
                return 1;
              }
            }
          }
          break;
      }
    }
  }
  return result;
}

