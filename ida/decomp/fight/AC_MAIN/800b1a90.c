// sub_800B1A90
int __fastcall sub_800B1A90(int a1, int a2)
{
  int result; // $v0
  bool v5; // dc

  if ( byte_80066C6C != 3
    || (dword_80066CB4[2] & 4) != 0
    || (result = 1, (dword_80066CB4[2] & 0x10) == 0)
    && ((dword_80066CB4[2] & 0x100) == 0 || (result = 1, byte_800A30C8 == 0)) )
  {
    if ( *(_BYTE *)(a2 + 509) == 0 || (result = 1, HIBYTE(dword_800DAD10[40 * *(char *)(a2 + 310) + 32]) == 0) )
    {
      if ( (*(_WORD *)(a2 + 460) & 0xA000) != 0 )
      {
        result = 1;
        if ( (*(_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312) + 4) & 0x80) == 0 )
        {
          v5 = sub_800B1BD4(a2);
          result = 1;
          if ( !v5 )
          {
            if ( *(_BYTE *)(a1 + 11) != 0 )
              return (*(_WORD *)(a2 + 472) & 0x2000) != 0;
            else
              return *(unsigned __int8 *)(a2 + 473) >> 7;
          }
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

