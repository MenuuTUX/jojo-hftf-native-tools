// sub_800E4B5C
int __fastcall sub_800E4B5C(int a1)
{
  int result; // $v0
  unsigned __int8 *v3; // $a0
  int v4; // $v0
  bool v5; // dc
  char v6; // $v0
  int v7; // $a0
  int v8; // $v1

  v3 = *(unsigned __int8 **)(a1 + 128);
  if ( result == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 6);
    v5 = v4 != 0;
    v6 = v4 + 1;
    if ( !v5 )
    {
      *(_BYTE *)(a1 + 6) = v6;
      sub_80024104(a1, 288);
      sub_800BB2A4(a1, 43);
      return sub_800258F0(a1, 2u);
    }
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      if ( SHIWORD(dword_80066CE8) + 640 < *(__int16 *)(a1 + 106) )
      {
        v7 = a1;
LABEL_9:
        *(_BYTE *)(v7 + 5) = *(_BYTE *)(a1 + 5) + 1;
        return sub_80025A50(v7, 2u);
      }
    }
    else if ( *(__int16 *)(a1 + 106) < SHIWORD(dword_80066CE8) - 256 )
    {
      v7 = a1;
      goto LABEL_9;
    }
    if ( *(_BYTE *)(a1 + 313) != 0 && (*(_WORD *)(a1 + 12) & 7) == 0 )
    {
      sub_80029714(v3, 0xDu, 8);
      sub_8002B450(0, 2);
      sub_800BB2A4(a1, 43);
    }
    v8 = 0x80000;
    if ( *(_BYTE *)(a1 + 11) == 0 )
      v8 = -524288;
    *(_DWORD *)(a1 + 104) += v8;
    result = *(unsigned __int16 *)(a1 + 12) + 1;
    *(_WORD *)(a1 + 12) = result;
  }
  return result;
}

