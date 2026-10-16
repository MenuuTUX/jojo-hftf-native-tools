// sub_800B5650
int __fastcall sub_800B5650(_BYTE *a1)
{
  int *v2; // $s1
  int result; // $v0
  int v4; // $v1

  v2 = &dword_800DAD10[40 * (char)a1[310]];
  if ( *((char *)v2 + 108) > 0 )
    --*((_WORD *)v2 + 54);
  result = (unsigned __int8)byte_80066CA5[2];
  if ( byte_80066CA5[2] != 0 )
  {
    result = (unsigned __int8)byte_80066CAD[1];
    if ( byte_80066CAD[1] == 0 )
    {
      result = BYTE1(dword_80066CA8);
      if ( BYTE1(dword_80066CA8) == 0 )
      {
        result = 19;
        if ( a1[325] == 0 )
        {
          v4 = (unsigned __int8)a1[506];
          if ( v4 != 19 )
          {
            if ( a1[314] != 0 )
            {
              result = 18;
              if ( a1[507] == 0 )
                return result;
              v4 = (unsigned __int8)a1[506];
            }
            else
            {
              result = 18;
              if ( a1[507] != 0 )
                return result;
            }
            result = 128;
            if ( v4 != 18 && (unsigned __int8)a1[513] != 128 )
            {
              result = sub_800B8FFC(a1);
              if ( result == 0 )
              {
                if ( !sub_800BB784((int)a1) )
                  return ((int (__fastcall *)(_BYTE *))off_800CB6B8[*((unsigned __int8 *)v2 + 80)])(a1);
                result = -2146631680;
                if ( byte_80066CA0[(char)a1[310] + 39] != 0 )
                  return ((int (__fastcall *)(_BYTE *))off_800CB6B8[*((unsigned __int8 *)v2 + 80)])(a1);
              }
            }
          }
        }
      }
    }
  }
  return result;
}

