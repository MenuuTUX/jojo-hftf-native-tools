// sub_800E60D0
int __fastcall sub_800E60D0(int a1)
{
  _BYTE *v2; // $s1
  int result; // $v0
  int v4; // $v0
  bool v5; // dc
  BOOL v6; // $v0
  int v7; // $v0

  v2 = *(_BYTE **)(a1 + 128);
  if ( v2[5] == 1 && (v2[6] == 0 || v2[6] == 2) && BYTE1(dword_80066CA8) == 0 )
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
    {
      if ( *(_BYTE *)(a1 + 6) != 0 )
      {
        if ( *(_BYTE *)(a1 + 6) == 1 )
        {
          if ( *(_WORD *)(a1 + 12) == 0 )
          {
            ++*(_BYTE *)(a1 + 6);
            *(_WORD *)(a1 + 12) = 30;
            *(_BYTE *)(a1 + 184) = 0x80;
          }
          --*(_WORD *)(a1 + 12);
        }
        else
        {
          if ( *(_WORD *)(a1 + 12) == 0 )
          {
            ++*(_BYTE *)(a1 + 5);
            sub_8002B008((int)v2, 1u);
            v2[398] = 0;
          }
          --*(_WORD *)(a1 + 12);
          *(_BYTE *)(a1 + 1) = byte_80066C61 & 1;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 6) = 1;
        *(_WORD *)(a1 + 12) = 400;
      }
      v4 = *(__int16 *)(a1 + 106);
      v5 = v4 == 192;
      v6 = v4 < 193;
      if ( v5 )
      {
        if ( (*(_DWORD *)(a1 + 4) & 0xFF00000F) == 0 )
        {
          ++*(_BYTE *)(a1 + 7);
          sub_80024104((int)v2, 290);
        }
      }
      else if ( v6 )
      {
        *(_DWORD *)(a1 + 104) += 0x80000;
        if ( *(__int16 *)(a1 + 106) >= 193 )
          *(_WORD *)(a1 + 106) = 192;
      }
      else
      {
        *(_DWORD *)(a1 + 104) -= 0x80000;
        if ( *(__int16 *)(a1 + 106) < 192 )
          *(_WORD *)(a1 + 106) = 192;
      }
      v7 = *(__int16 *)(a1 + 110);
      v5 = v7 == 128;
      result = v7 < 129;
      if ( !v5 )
      {
        if ( result != 0 )
        {
          *(_DWORD *)(a1 + 108) += 0x80000;
          result = *(__int16 *)(a1 + 110) < 129;
          if ( *(__int16 *)(a1 + 110) >= 129 )
            *(_WORD *)(a1 + 110) = 128;
        }
        else
        {
          *(_DWORD *)(a1 + 108) -= 0x80000;
          result = *(__int16 *)(a1 + 110) < 128;
          if ( *(__int16 *)(a1 + 110) < 128 )
            *(_WORD *)(a1 + 110) = 128;
        }
      }
    }
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    v2[398] = 0;
    return sub_8002B008((int)v2, 1u);
  }
  return result;
}

