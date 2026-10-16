// sub_80029714
int __fastcall sub_80029714(unsigned __int8 *a1, unsigned __int8 a2, __int16 a3)
{
  int result; // $v0

  if ( a3 != 0 )
  {
    result = a1[26] < 2u;
    if ( a1[26] < 2u )
    {
      result = -2147090432;
      if ( a1[509] == 0 )
      {
        if ( byte_80066C6C != 3 )
          return sub_80011160(a1[310], *((_BYTE *)dword_8005AF84 + 2 * a2), *((_BYTE *)dword_8005AF84 + 2 * a2 + 1), a3);
        result = -2147090432;
        if ( (char)a1[310] == byte_8006D2EB )
          return sub_80011160(a1[310], *((_BYTE *)dword_8005AF84 + 2 * a2), *((_BYTE *)dword_8005AF84 + 2 * a2 + 1), a3);
      }
    }
  }
  return result;
}

