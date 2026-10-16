// sub_800E3DAC
int __fastcall sub_800E3DAC(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $a0
  int *v5; // $a1
  int v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  __int16 v10; // $v1
  char v11; // $v0
  __int16 v12; // $a0
  int v13; // $v1
  char v14; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 != 0 )
    return result;
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    *(_WORD *)(a1 + 6) = 1;
    sub_800BB2A4(a1, 24);
    return sub_800258F0(a1, 2u);
  }
  if ( *(_BYTE *)(v2 + 400) != 0 )
  {
    ++*(_BYTE *)(a1 + 5);
    *(_BYTE *)(v2 + 398) = 0;
    return sub_80025A50(a1, 2u);
  }
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    if ( *(_BYTE *)(v2 + 398) == 1 && *(_BYTE *)(a1 + 313) != 0 )
    {
      *(_BYTE *)(v2 + 398) = 2;
      sub_80024104(a1, 288);
    }
    v8 = *(char *)(a1 + 77);
    switch ( v8 )
    {
      case 2:
        v9 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 2, 4);
        if ( v9 != 0 )
          *(_DWORD *)(v9 + 128) = a1;
        goto LABEL_36;
      case 3:
        v10 = 216;
        if ( *(_BYTE *)(a1 + 310) != 0 )
          v10 = 240;
        v11 = 24;
        *(_WORD *)(a1 + 30) = v10;
        break;
      case 7:
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 184) = 0x80;
        *(_BYTE *)(a1 + 232) = 0x80;
        *(_BYTE *)(a1 + 228) = 0x80;
        *(_BYTE *)(a1 + 224) = 0x80;
        goto LABEL_36;
      default:
        v12 = 224;
        if ( v8 != 5 )
        {
LABEL_36:
          if ( *(_BYTE *)(a1 + 78) != 0 && *(unsigned __int8 *)(a1 + 224) >= 0x21u )
          {
            v14 = *(_BYTE *)(a1 + 232) - 8;
            *(_BYTE *)(a1 + 232) = v14;
            *(_BYTE *)(a1 + 228) = v14;
            *(_BYTE *)(a1 + 224) = v14;
          }
          sub_80026A04(a1);
          result = 256;
          if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
            *(_WORD *)(a1 + 256) = 0;
          return result;
        }
        v13 = *(char *)(a1 + 310);
        ++*(_BYTE *)(a1 + 7);
        if ( v13 != 0 )
          v12 = 248;
        *(_BYTE *)(a1 + 232) = 0x80;
        *(_BYTE *)(a1 + 228) = 0x80;
        *(_BYTE *)(a1 + 224) = 0x80;
        v11 = 41;
        *(_WORD *)(a1 + 30) = v12;
        *(_BYTE *)(a1 + 176) = 0;
        *(_BYTE *)(a1 + 184) = 0;
        break;
    }
    *(_BYTE *)(a1 + 50) = v11;
    goto LABEL_36;
  }
  if ( *(unsigned __int8 *)(a1 + 7) >= 2u || *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      sub_80025A50(a1, 2u);
      *(_BYTE *)(v2 + 398) = 0;
      ++*(_BYTE *)(a1 + 5);
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 77) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
      {
        *(_BYTE *)(a1 + 7) = -1;
        v5 = (int *)off_800E7A90;
        return sub_800268BC(a1, (int)v5);
      }
      v6 = *(__int16 *)(a1 + 106);
      v4 = *(_DWORD *)(v2 + 380);
      v7 = *(__int16 *)(v4 + 106) - v6;
      if ( v7 < 0 )
        v7 = v6 - *(__int16 *)(v4 + 106);
      if ( v7 < 80 )
      {
        *(_BYTE *)(a1 + 7) = 1;
        v5 = (int *)off_800E7A8C;
        return sub_800268BC(a1, (int)v5);
      }
    }
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 7) = -1;
      sub_800268BC(a1, (int)off_800E7A90);
    }
  }
  return sub_80026A04(a1);
}

