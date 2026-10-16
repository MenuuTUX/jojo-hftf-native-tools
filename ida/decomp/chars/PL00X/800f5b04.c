// sub_800F5B04
int __fastcall sub_800F5B04(int a1)
{
  int result; // $v0
  bool v3; // dc

  if ( byte_80066CA0[1] != 0 )
    return 0;
  result = 0;
  if ( byte_80066CC4 == 0 )
  {
    if ( byte_80066C6C != 0 || (result = 0, byte_800A36CC[0] == 34) )
    {
      if ( sub_800BA430(a1, (__int16 *)dword_800FD294, (_WORD *)(a1 + 772)) == 0 )
        return 0;
      if ( byte_80066CA2 != 0 )
      {
        result = 1;
        if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 34) != 0 )
        {
          v3 = !sub_800BB784(a1);
          result = 1;
          if ( !v3 )
          {
            result = 1;
            if ( (byte_80066CA2 & 0x80) == 0 )
            {
              sub_80024104(a1, 539);
              sub_800ADE14(a1);
              sub_800BC608(a1);
              return 1;
            }
          }
        }
      }
      else
      {
        result = 0;
        if ( *(unsigned __int8 *)(*(_DWORD *)(a1 + 304) + 34) >= 3u )
        {
          *(_WORD *)(a1 + 616) = 0;
          *(_BYTE *)(a1 + 519) = 17;
          sub_800F5C9C(a1, 17);
          return 1;
        }
      }
    }
  }
  return result;
}

