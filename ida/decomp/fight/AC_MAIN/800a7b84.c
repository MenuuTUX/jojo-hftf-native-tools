// sub_800A7B84
int __fastcall sub_800A7B84(int a1)
{
  int v2; // $v1
  _BYTE *v3; // $a1
  int v4; // $a0
  int result; // $v0
  unsigned __int8 v6; // $v1
  int v7; // $v1
  int v8; // $a0
  int v9; // $v1

  v2 = *(char *)(a1 + 310);
  v3 = *(_BYTE **)(a1 + 368);
  v4 = (unsigned __int8)byte_80066CA0[v2 + 19];
  if ( byte_80066CA0[v2 + 19] != 0 )
  {
    result = 2;
    if ( v4 == 1 )
    {
      result = byte_80066CA2 & 0x80;
      if ( byte_80066CA2 != 0 && (byte_80066CA2 & 0x80) == 0 )
      {
        result = sub_800B2D90(a1);
        if ( result == 0 )
        {
          result = (int)&byte_80066CA0[*(char *)(a1 + 310)];
          *(_BYTE *)(result + 19) = 2;
        }
      }
    }
    else
    {
      if ( v4 != 2 )
        return result;
      if ( ((unsigned __int8)byte_80066CA2 & (*(char *)(*(_DWORD *)(a1 + 380) + 310) + 1)) != 0 )
      {
        byte_80066CA0[v2 + 19] = 3;
        sub_800AE12C(a1);
        return (int)sub_80024104(a1, 142);
      }
      if ( *(_BYTE *)(a1 + 507) != 0 )
      {
        result = 256;
        if ( (*(_DWORD *)(a1 + 4) & 0xFFFF00) != 0x100 )
          return result;
        result = 23;
        if ( v3[506] != 0 )
          return result;
        v3[506] = 23;
        v3[6] = 0;
        v3[8] = 0;
        v3[7] = 0;
        v3[10] = 0;
        v3[9] = 0;
        v9 = *(char *)(a1 + 310);
        *(_BYTE *)(a1 + 506) = 23;
      }
      else
      {
        result = 256;
        if ( (*(_DWORD *)(a1 + 4) & 0xFFFF00) != 0x100 )
          return result;
        result = *(unsigned __int8 *)(a1 + 506);
        if ( *(_BYTE *)(a1 + 506) != 0 )
          return result;
        result = 23;
        if ( *(_BYTE *)(a1 + 517) != 0 )
          return result;
        v9 = *(char *)(a1 + 310);
        *(_BYTE *)(a1 + 506) = 23;
      }
      *(_BYTE *)(a1 + 6) = 0;
      *(_BYTE *)(a1 + 8) = 0;
      *(_BYTE *)(a1 + 7) = 0;
      *(_BYTE *)(a1 + 10) = 0;
      *(_BYTE *)(a1 + 9) = 0;
      byte_80066CA0[v9 + 19] = 3;
      result = 11;
      if ( byte_80066C6C == 0 && *(_BYTE *)(a1 + 311) == 11 )
      {
        result = BYTE2(dword_80066CC8[1]) | 4;
        BYTE2(dword_80066CC8[1]) |= 4u;
      }
    }
  }
  else
  {
    result = (unsigned __int8)byte_80066CA2;
    v6 = v2 + 1;
    if ( byte_80066CA2 != 0 )
    {
      result = (unsigned __int8)(byte_80066CA2 & v6);
      if ( ((unsigned __int8)byte_80066CA2 & v6) != 0 )
      {
        v7 = *(char *)(a1 + 311);
        if ( *(_BYTE *)(a1 + 311) == 0 || (result = 14, v7 == 11) || v7 == 14 )
        {
          v8 = *(char *)(a1 + 310);
          result = BYTE2(dword_800D0880[17 * v8 + 8]);
          if ( BYTE2(dword_800D0880[17 * v8 + 8]) == 0 )
          {
            byte_80066CA0[v8 + 19] = 2;
            return 2;
          }
        }
      }
    }
  }
  return result;
}

