// sub_800BB394
int __fastcall sub_800BB394(int a1, int a2)
{
  int result; // $v0
  int v4; // $v1
  int v5; // $v0
  unsigned int v6; // $s0
  unsigned int v7; // $a1

  if ( *(unsigned __int8 *)(a1 + 26) >= 2u || (result = *(unsigned __int8 *)(a1 + 513), *(_BYTE *)(a1 + 513) == 0) )
  {
    v4 = *(char *)(a1 + 310);
    result = HIBYTE(dword_800CDD50[228 * v4 + 128]);
    if ( HIBYTE(dword_800CDD50[228 * v4 + 128]) == 0 )
    {
      result = 9;
      if ( byte_80066CA2 == 0 && *(_BYTE *)(a1 + 311) != 9 )
      {
        result = byte_80066CC4;
        if ( byte_80066CC4 == 0 )
        {
          v5 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312);
          v6 = *(unsigned __int8 *)(v5 + 3);
          sub_800BB490(a1, *(_BYTE *)(v5 + 3));
          v7 = v6 >> 1;
          if ( v6 >> 1 == 0 )
            LOBYTE(v7) = 1;
          return (int)sub_800BB490(a2, v7);
        }
      }
    }
  }
  return result;
}

