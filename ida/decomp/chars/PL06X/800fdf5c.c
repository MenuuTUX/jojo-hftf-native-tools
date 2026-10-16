// sub_800FDF5C
int __fastcall sub_800FDF5C(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int result; // $v0
  int v5; // $a0
  int v6; // $a1
  int v7; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *((_DWORD *)sub_801064B0 + 3 * *(unsigned __int8 *)(a1 + 256) + *(unsigned __int8 *)(a1 + 3));
  if ( *(_BYTE *)(v2 + 506) == 8 )
  {
    result = (unsigned int)*(unsigned __int8 *)(v2 + 518) - 5 < 2;
    if ( (unsigned int)*(unsigned __int8 *)(v2 + 518) - 5 < 2 )
      goto LABEL_3;
  }
  v5 = *(unsigned __int8 *)(v2 + 78);
  if ( v5 == 240 )
  {
    result = 1;
    if ( *(__int16 *)(v2 + 110) < 36 )
    {
LABEL_3:
      *(_BYTE *)(a1 + 1) = 0;
      return result;
    }
    *(_BYTE *)(a1 + 1) = 1;
    *(_WORD *)(a1 + 110) = 0;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    result = *(unsigned __int8 *)(v2 + 78);
    *(_BYTE *)(a1 + 150) = result;
  }
  else
  {
    if ( *(char *)(a1 + 150) != (char)v5 )
      sub_800268BC(a1, (int)(&off_800FFDD0)[*(unsigned __int8 *)(a1 + 3)]);
    if ( *(_BYTE *)(a1 + 140) != 0 && *(_BYTE *)(v2 + 521) == 0 || (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x20100 )
    {
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
    v6 = *(_DWORD *)(v2 + 372);
    result = *(unsigned __int8 *)(v6 + 1);
    v7 = *(_DWORD *)(v2 + 376);
    if ( *(_BYTE *)(v6 + 1) != 0 )
    {
      result = 16711680;
      if ( *(_BYTE *)(v7 + 1) != 0 )
      {
        result = 256;
        if ( (*(_DWORD *)(v6 + 4) & 0xFFFF00) == 0x100 )
        {
          result = *(unsigned __int8 *)(v7 + 517);
          if ( *(_BYTE *)(v7 + 517) != 0 )
            *(_BYTE *)(v6 + 1) = 0;
          else
            *(_BYTE *)(v7 + 1) = 0;
        }
      }
    }
  }
  return result;
}

