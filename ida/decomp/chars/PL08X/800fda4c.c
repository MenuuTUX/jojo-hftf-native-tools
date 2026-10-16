// sub_800FDA4C
int __fastcall sub_800FDA4C(int a1)
{
  int v2; // $a3
  int v3; // $t0
  int result; // $v0
  char v5; // $v1
  char v6; // $a0

  v2 = *(_DWORD *)(a1 + 68);
  v3 = *(_DWORD *)(a1 + 128);
  if ( *(unsigned __int8 *)(v2 + 6) < 0x10u )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
    {
      result = *(char *)(v3 + 325);
      if ( *(_BYTE *)(v3 + 325) == 0 )
      {
        v5 = *((_BYTE *)dword_800FFEE4 + 5 * (byte_80066C60 & 1) + *(unsigned __int8 *)(v2 + 9));
        *(_BYTE *)(a1 + 9) = v5;
        if ( *(_BYTE *)(v3 + 11) != 0 )
          *(_BYTE *)(a1 + 248) = 0x80 - v5;
        else
          *(_BYTE *)(a1 + 248) = v5;
        v6 = *(_BYTE *)(a1 + 10) - byte_800FFEB4[*(unsigned __int8 *)(v2 + 9)];
        *(_BYTE *)(a1 + 10) = v6;
        if ( v6 < 0 )
          *(_BYTE *)(a1 + 10) = v6 + 80;
        result = *(unsigned __int8 *)(a1 + 10) >> 4;
        *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30) + result;
      }
    }
  }
  else
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 1u);
  }
  return result;
}

