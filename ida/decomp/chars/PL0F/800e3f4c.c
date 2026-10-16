// sub_800E3F4C
int __fastcall sub_800E3F4C(int a1)
{
  int v2; // $a0
  int result; // $v0
  int v4; // $v0
  int v5; // $v0
  bool v6; // dc

  v2 = *(_DWORD *)(a1 + 128);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100
    || byte_80066CAD[1] != 0
    || BYTE1(dword_80066CA8) != 0
    || *(_BYTE *)(v2 + 506) == 8 && *(_BYTE *)(v2 + 518) == 1 )
  {
    *(_BYTE *)(a1 + 8) = 4;
    *(_WORD *)(a1 + 12) = 35;
    return 35;
  }
  else
  {
    v4 = *(unsigned __int8 *)(a1 + 325) - 1;
    if ( *(_BYTE *)(a1 + 325) == 0 || (*(_BYTE *)(a1 + 325) = v4, (result = v4 << 24) == 0) )
    {
      if ( byte_80066CA2 == 0 )
      {
        sub_80026A04(a1);
        sub_800B428C((_DWORD *)a1);
      }
      if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        result = 35;
        if ( *(_BYTE *)(a1 + 313) == 3 )
        {
          *(_BYTE *)(a1 + 8) = 4;
          *(_DWORD *)(a1 + 124) = -24576;
          v5 = *(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 116) = 0;
          *(_WORD *)(a1 + 12) = 35;
          *(_DWORD *)(a1 + 112) = v5 / -2;
          return sub_800268BC(a1, off_800E8C50);
        }
        else
        {
          *(_BYTE *)(a1 + 8) = 3;
          *(_WORD *)(a1 + 12) = 35;
        }
      }
      else
      {
        v6 = sub_800E4AC0(a1) == 0;
        result = 5;
        if ( !v6 )
          *(_BYTE *)(a1 + 8) = 5;
      }
    }
  }
  return result;
}

