// sub_800E3D84
int __fastcall sub_800E3D84(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v0
  int v5; // $v1
  int v6; // $a0
  char v7; // $a1
  __int16 v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) == 0x100
    && *(_BYTE *)(v2 + 506) == 8
    && byte_80066CAD[1] == 0
    && BYTE1(dword_80066CA8) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 325) - 1;
    if ( *(_BYTE *)(a1 + 325) == 0 || (*(_BYTE *)(a1 + 325) = v4, (result = v4 << 24) == 0) )
    {
      if ( *(_BYTE *)(v2 + 77) == 2 )
      {
        v5 = *(unsigned __int8 *)(a1 + 4);
        ++*(_BYTE *)(a1 + 8);
        if ( v5 == 1 )
        {
          sub_800268BC(a1, off_800E8C58);
          v6 = a1;
          v7 = 69;
        }
        else
        {
          sub_800268BC(a1, off_800E8C48);
          v6 = a1;
          v7 = 65;
        }
        sub_800BB2A4(v6, v7);
        sub_80024104(v2, 289);
        *(_BYTE *)(a1 + 137) = 2;
        *(_BYTE *)(a1 + 138) = 0;
        if ( *(_BYTE *)(v2 + 11) != 0 )
        {
          if ( *(_BYTE *)(a1 + 4) == 1 )
            result = 622592;
          else
            result = 720896;
        }
        else if ( *(_BYTE *)(a1 + 4) == 1 )
        {
          result = -622592;
        }
        else
        {
          result = -720896;
        }
        *(_DWORD *)(a1 + 112) = result;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
      }
      else
      {
        if ( *(_BYTE *)(v2 + 11) != 0 )
          v8 = *(_WORD *)(v2 + 106) + 36;
        else
          v8 = *(_WORD *)(v2 + 106) - 36;
        *(_WORD *)(a1 + 106) = v8;
        result = *(unsigned __int16 *)(v2 + 110) + 72;
        *(_WORD *)(a1 + 110) = result;
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 5;
    *(_WORD *)(a1 + 12) = 35;
    return 35;
  }
  return result;
}

