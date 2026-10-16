// sub_800F88F8
int __fastcall sub_800F88F8(int a1)
{
  int v1; // $s0
  int v2; // $s1
  int result; // $v0
  int v4; // $s2
  int v5; // $v0
  char v6; // $a1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v0
  int v11; // $v0
  int v12; // $v1
  int v13; // $v0

  v1 = a1;
  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 380);
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 0 )
    {
      v5 = *(_BYTE *)(a1 + 4) & 0xF0;
      *(_BYTE *)(a1 + 6) = 1;
      if ( v5 != 0 )
        v6 = 30;
      else
        v6 = 7;
      sub_800BB2A4(a1, v6);
      sub_800258F0(v1, 2u);
      if ( (*(_BYTE *)(v1 + 4) & 0xF) == 1 )
      {
        v7 = 786432;
      }
      else
      {
        v7 = 0x100000;
        if ( (*(_BYTE *)(v1 + 4) & 0xFu) < 2 && (*(_BYTE *)(v1 + 4) & 0xF) == 0 )
          v7 = 0x80000;
      }
      *(_DWORD *)(v1 + 112) = v7;
      *(_DWORD *)(v1 + 120) = 0;
      if ( *(_BYTE *)(v2 + 509) == 0 )
        goto LABEL_19;
      v8 = *(char *)(v1 + 140);
      if ( v8 == 1 )
      {
        if ( (sub_80025BF8() & 1) != 0 )
        {
          *(_DWORD *)(v1 + 116) = 0x10000;
          goto LABEL_19;
        }
      }
      else
      {
        if ( v8 != 2 )
          goto LABEL_19;
        v9 = 0x10000;
        if ( *(__int16 *)(v1 + 106) < *(__int16 *)(v4 + 106) )
        {
LABEL_18:
          *(_DWORD *)(v1 + 116) = v9;
LABEL_19:
          result = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 1);
          if ( result != 0 )
            *(_DWORD *)(result + 128) = v1;
          return result;
        }
      }
      v9 = -65536;
      goto LABEL_18;
    }
    if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    {
LABEL_25:
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
    if ( sub_800FA8D8(a1) != 0 || *(_BYTE *)(v1 + 313) != 0 )
    {
      a1 = v1;
      goto LABEL_25;
    }
    if ( *(_BYTE *)(v1 + 11) != 0 )
      v10 = *(_DWORD *)(v1 + 104) + *(_DWORD *)(v1 + 112);
    else
      v10 = *(_DWORD *)(v1 + 104) - *(_DWORD *)(v1 + 112);
    *(_DWORD *)(v1 + 104) = v10;
    *(_DWORD *)(v1 + 112) += *(_DWORD *)(v1 + 120);
    if ( *(_BYTE *)(v2 + 509) != 0 )
    {
      if ( *(_BYTE *)(v1 + 140) != 0 )
      {
        v11 = *(_DWORD *)(v1 + 108);
        v12 = *(_DWORD *)(v1 + 116);
        goto LABEL_36;
      }
    }
    else
    {
      if ( (*(_WORD *)(v2 + 472) & 0x1000) != 0 )
      {
        v11 = *(_DWORD *)(v1 + 108);
        v12 = 0x10000;
LABEL_36:
        v13 = v11 + v12;
        goto LABEL_37;
      }
      if ( (*(_WORD *)(v2 + 472) & 0x4000) != 0 )
      {
        v13 = *(_DWORD *)(v1 + 108) - 0x10000;
LABEL_37:
        *(_DWORD *)(v1 + 108) = v13;
      }
    }
    return sub_80026A04(v1);
  }
  return result;
}

