// sub_800E76DC
int __fastcall sub_800E76DC(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 311) != 4 )
    goto LABEL_6;
  if ( byte_80066CA2 == 0 )
    sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 77) == 1 && *(_BYTE *)(v2 + 517) == 0 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    result = *(unsigned __int8 *)(v2 + 50) - 1;
    *(_BYTE *)(a1 + 50) = result;
  }
  else
  {
LABEL_6:
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

