// sub_800E840C
int __fastcall sub_800E840C(int a1)
{
  int v2; // $s0
  int v3; // $s1
  int v4; // $s2
  int result; // $v0
  int v6; // $v0
  int v7; // $v0
  int v8; // $v0
  char v9; // $a0
  int v10; // $s1
  char v11; // $v0
  __int16 v12; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_DWORD *)(v2 + 376);
  if ( *(_BYTE *)(v2 + 311) != 5 )
  {
    result = *(unsigned __int8 *)(v2 + 5) + 1;
    *(_BYTE *)(v2 + 5) = result;
    return result;
  }
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    if ( *(_BYTE *)(v2 + 507) == 0 )
    {
      result = 12;
      if ( *(_BYTE *)(v3 + 6) != 1 )
      {
        if ( *(_BYTE *)(v3 + 506) == 12 && *(_BYTE *)(a1 + 7) != 12 )
        {
          v6 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 10);
          if ( v6 != 0 )
            *(_DWORD *)(v6 + 128) = v4;
        }
        result = *(unsigned __int8 *)(v3 + 506);
        *(_BYTE *)(a1 + 7) = result;
      }
      return result;
    }
    if ( *(_BYTE *)(v2 + 506) == 0 && *(_BYTE *)(a1 + 7) != 0 && *(_BYTE *)(v2 + 6) != 1 )
    {
      v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 6);
      if ( v7 != 0 )
      {
        *(_DWORD *)(v7 + 128) = v4;
        *(_BYTE *)(v7 + 4) = 0;
      }
    }
    if ( *(_BYTE *)(v2 + 506) == 2 && *(_BYTE *)(a1 + 7) != 2 )
    {
      if ( *(_BYTE *)(v2 + 6) == 1 )
        goto LABEL_23;
      v8 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 6);
      if ( v8 != 0 )
      {
        *(_DWORD *)(v8 + 128) = v4;
        *(_BYTE *)(v8 + 4) = 1;
      }
    }
    if ( *(_BYTE *)(v2 + 6) != 1 && *(_BYTE *)(a1 + 6) == 0 )
    {
      v10 = 0;
      if ( *(_DWORD *)(v2 + 68) == *(_DWORD *)(a1 + 68) )
      {
        sub_800E90FC(a1);
        v9 = -1;
      }
      else
      {
        while ( 1 )
        {
          v11 = sub_80025BF8();
          v9 = -1;
          if ( v10 >= (v11 & 7) )
            break;
          if ( *(_BYTE *)(v4 + 11) != 0 )
            v12 = *(_WORD *)(v4 + 106) + (sub_80025BF8() & 0x70) - 48;
          else
            v12 = *(_WORD *)(v4 + 106) - ((sub_80025BF8() & 0x70) - 48);
          *(_WORD *)(a1 + 114) = v12;
          ++v10;
          *(_WORD *)(a1 + 118) = *(_WORD *)(v4 + 110) + (sub_80025BF8() & 0xF) - 16;
        }
        *(_DWORD *)(a1 + 68) = *(_DWORD *)(v2 + 68);
      }
      goto LABEL_32;
    }
LABEL_23:
    sub_800E8DEC(a1);
    v9 = -1;
LABEL_32:
    result = 1;
    if ( *(_BYTE *)(v2 + 6) != 1 )
      v9 = *(_BYTE *)(v2 + 506);
    *(_BYTE *)(a1 + 7) = v9;
  }
  return result;
}

