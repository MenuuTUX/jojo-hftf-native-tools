// sub_800B8B9C
int __fastcall sub_800B8B9C(int a1)
{
  int *v2; // $s1
  bool v3; // dc
  int result; // $v0
  int v5; // $a0
  unsigned int v6; // $s0

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  if ( byte_80066CA5[2] == 0 )
    return 0;
  v3 = sub_800B903C((_BYTE *)a1);
  result = 0;
  if ( !v3 )
  {
    result = 0;
    if ( *((_BYTE *)v2 + 119) == 0 )
    {
      result = 0;
      if ( *(_BYTE *)(a1 + 513) == 0 )
      {
        sub_800B907C(a1);
        v5 = v2[17];
        if ( *(_BYTE *)(v5 + 6) == 1 )
          return 0;
        result = 0;
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          result = 0;
          if ( *(_BYTE *)(v5 + 511) != 0 )
          {
            if ( *((_WORD *)v2 + 54) == 0 )
            {
              v6 = *(_DWORD *)(4 * SLOBYTE(dword_8006D2EC[1]) + dword_800DE028);
              if ( v6 >> (sub_80025BF8() & 0xF) == 0 )
              {
                *((_BYTE *)v2 + 119) = 10;
                return 0;
              }
              *((_BYTE *)v2 + 119) = 30;
            }
            sub_800B8CD0(a1);
            sub_800B59C8(a1);
            return 1;
          }
        }
      }
    }
  }
  return result;
}

