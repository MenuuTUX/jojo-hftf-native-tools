// sub_800E1F20
int __fastcall sub_800E1F20(int a1)
{
  int v2; // $a0
  __int16 v3; // $v0
  __int16 v4; // $v0
  __int16 v5; // $v0
  int v6; // $v0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      *(_DWORD *)(a1 + 104) += 0x20000;
      if ( SHIWORD(dword_80066CE8) + 80 < *(__int16 *)(a1 + 106) )
      {
        ++*(_BYTE *)(a1 + 8);
        v3 = HIWORD(dword_80066CE8);
        *(_BYTE *)(a1 + 597) = 0;
        *(_BYTE *)(a1 + 516) = 1;
        v4 = v3 + 80;
LABEL_13:
        *(_WORD *)(a1 + 106) = v4;
        sub_800268BC(a1, (int)off_800E7B10);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 104) -= 0x20000;
      if ( *(__int16 *)(a1 + 106) < SHIWORD(dword_80066CE8) + 304 )
      {
        ++*(_BYTE *)(a1 + 8);
        v5 = HIWORD(dword_80066CE8);
        *(_BYTE *)(a1 + 597) = 0;
        *(_BYTE *)(a1 + 516) = 1;
        v4 = v5 + 304;
        goto LABEL_13;
      }
    }
    return sub_80026A04(a1);
  }
  if ( v2 >= 2 )
  {
    if ( v2 == 2 )
    {
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 3;
        sub_80024104(a1, 289);
      }
    }
    else
    {
      if ( v2 != 3 )
      {
        v6 = *(unsigned __int8 *)(a1 + 6);
        *(_BYTE *)(a1 + 7) = 0;
        *(_BYTE *)(a1 + 8) = 0;
        result = v6 + 1;
        *(_BYTE *)(a1 + 6) = result;
        return result;
      }
      if ( *(char *)(a1 + 77) == -1 )
        *(_BYTE *)(a1 + 8) = -1;
    }
    return sub_80026A04(a1);
  }
  *(_BYTE *)(a1 + 8) = 1;
  sub_800268BC(a1, (int)off_800E7B0C);
  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 0);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = a1;
  return result;
}

