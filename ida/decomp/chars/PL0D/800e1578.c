// sub_800E1578
int __fastcall sub_800E1578(int a1)
{
  int result; // $v0
  _BYTE *v3; // $a0
  int v4; // $v1
  int v5; // $a0
  int v6; // $v1
  int v7; // $v1
  int v8; // $v1

  result = (unsigned __int8)byte_80066CA2;
  v3 = *(_BYTE **)(a1 + 128);
  if ( byte_80066CA2 == 0 )
  {
    word_800E5694 = *(_WORD *)(a1 + 106);
    v4 = *(unsigned __int8 *)(a1 + 6);
    if ( v4 == 16 )
    {
      *(_BYTE *)(a1 + 6) = 17;
      *(_WORD *)(a1 + 12) = 8;
      *(_DWORD *)(a1 + 112) = word_800E2D54 << 8;
      *(_DWORD *)(a1 + 120) = word_800E2D56 << 8;
      *(_DWORD *)(a1 + 116) = word_800E2D58 << 8;
      v6 = *(unsigned __int8 *)(a1 + 11);
      result = word_800E2D5A << 8;
      *(_DWORD *)(a1 + 124) = result;
      if ( v6 != 0 )
      {
        result = -*(_DWORD *)(a1 + 112);
        v7 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = result;
        *(_DWORD *)(a1 + 120) = v7;
      }
    }
    else
    {
      if ( *(unsigned __int8 *)(a1 + 6) >= 0x11u )
      {
        result = 32;
        if ( v4 == 17 )
        {
          sub_800B428C((_DWORD *)a1);
          result = byte_80066C60 & 1;
          v8 = *(unsigned __int16 *)(a1 + 12) - 1;
          *(_WORD *)(a1 + 12) = v8;
          *(_BYTE *)(a1 + 1) = result;
          if ( v8 << 16 != 0 )
            return result;
          v5 = a1;
        }
        else
        {
          v5 = a1;
          if ( v4 != 32 )
            return result;
        }
        ++*(_BYTE *)(v5 + 5);
        return sub_80025A50(v5, 1u);
      }
      result = 13;
      if ( *(_BYTE *)(a1 + 6) == 0 )
      {
        if ( v3[311] == 13 )
        {
          if ( *(_BYTE *)(a1 + 313) != 0
            || v3[5] != 1
            || v3[6] != 0
            || byte_80066CAD[1] != 0
            || BYTE1(dword_80066CA8) != 0 )
          {
            return sub_800E1778(a1);
          }
          else
          {
            return sub_800E1838(a1);
          }
        }
        else
        {
          return sub_800E17BC(a1);
        }
      }
    }
  }
  return result;
}

