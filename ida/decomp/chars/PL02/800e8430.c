// sub_800E8430
int __fastcall sub_800E8430(int a1)
{
  int result; // $v0
  int v3; // $s0

  v3 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      sub_800B428C((_DWORD *)a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
LABEL_12:
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
        return result;
      }
    }
    else
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106) + *(_WORD *)(a1 + 114);
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) - *((_BYTE *)dword_800DF104 + *(unsigned __int8 *)(a1 + 4));
      if ( *(unsigned __int8 *)(v3 + 7) >= 2u )
        *(_WORD *)(a1 + 238) -= 2;
    }
    if ( *(_BYTE *)(v3 + 6) != 0 )
      goto LABEL_12;
    if ( *(_BYTE *)(v3 + 506) != 8 )
      goto LABEL_12;
    if ( *(_BYTE *)(v3 + 517) == 0 )
      goto LABEL_12;
    result = 1;
    if ( *(_BYTE *)(v3 + 518) != 21 || *(_BYTE *)(v3 + 5) != 1 )
      goto LABEL_12;
  }
  return result;
}

